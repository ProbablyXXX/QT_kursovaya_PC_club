#include "session_dialog.h"
#include "ui_session_dialog.h"
#include "managers/datamanager.h"
#include "strategies/pricestrategy.h"
#include <QMessageBox>
#include <QDebug>

SessionDialog::SessionDialog(User* currentUser, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::SessionDialog)
    , m_currentUser(currentUser)
{
    ui->setupUi(this);

    // Настройка DateTimeEdit
    ui->dteStart->setMinimumDateTime(QDateTime::currentDateTime());
    ui->dteEnd->setMinimumDateTime(QDateTime::currentDateTime().addSecs(3600));
    ui->dteStart->setDateTime(QDateTime::currentDateTime());
    ui->dteEnd->setDateTime(QDateTime::currentDateTime().addSecs(3600));

    loadComputers();
    loadTariffs();
    calculateTotalPrice();
}

SessionDialog::~SessionDialog()
{
    delete ui;
}

void SessionDialog::loadComputers()
{
    ui->cbComputer->clear();
    QList<Computer> freeComputers = DataManager::getInstance().getFreeComputers();

    for (const Computer& computer : freeComputers) {
        ui->cbComputer->addItem(QString("ПК %1 - %2").arg(computer.getNumber()).arg(computer.getSpecs()),
                                computer.getId());
    }

    if (freeComputers.isEmpty()) {
        ui->cbComputer->addItem("Нет свободных ПК", -1);
    }
}

void SessionDialog::loadTariffs()
{
    ui->cbTariff->clear();
    QList<Tariff> tariffs = DataManager::getInstance().getTariffs();

    for (const Tariff& tariff : tariffs) {
        ui->cbTariff->addItem(QString("%1 - %2 руб/час").arg(tariff.getName()).arg(tariff.getPricePerHour()),
                              tariff.getId());
    }
}

void SessionDialog::calculateTotalPrice()
{
    int computerId = ui->cbComputer->currentData().toInt();
    int tariffId = ui->cbTariff->currentData().toInt();

    if (computerId == -1) {
        ui->lblTotalPrice->setText("Нет свободных ПК");
        return;
    }

    Computer* computer = DataManager::getInstance().findComputerById(computerId);
    Tariff* tariff = DataManager::getInstance().findTariffById(tariffId);

    if (!computer || !tariff) {
        ui->lblTotalPrice->setText("Ошибка расчета");
        return;
    }

    QDateTime start = ui->dteStart->dateTime();
    QDateTime end = ui->dteEnd->dateTime();

    if (start >= end) {
        ui->lblTotalPrice->setText("Время указано неверно");
        return;
    }

    double hours = start.secsTo(end) / 3600.0;

    // Выбор стратегии расчета в зависимости от времени
    PriceStrategy* strategy = nullptr;
    int hour = start.time().hour();

    if (hour >= 22 || hour <= 8) {
        strategy = new NightPriceStrategy();
    } else if (tariff->getName() == "VIP") {
        strategy = new VipPriceStrategy();
    } else {
        strategy = new StandardPriceStrategy();
    }

    double totalPrice = strategy->calculatePrice(hours, tariff->getPricePerHour());
    delete strategy;

    ui->lblTotalPrice->setText(QString("%1 руб. (%2 ч.)").arg(totalPrice, 0, 'f', 2).arg(hours, 0, 'f', 1));
}

void SessionDialog::on_cbComputer_currentIndexChanged(int index)
{
    Q_UNUSED(index);
    calculateTotalPrice();
}

void SessionDialog::on_cbTariff_currentIndexChanged(int index)
{
    Q_UNUSED(index);
    calculateTotalPrice();
}

void SessionDialog::on_dteStart_dateTimeChanged(const QDateTime& dateTime)
{
    Q_UNUSED(dateTime);
    ui->dteEnd->setMinimumDateTime(ui->dteStart->dateTime().addSecs(3600));
    if (ui->dteEnd->dateTime() <= ui->dteStart->dateTime()) {
        ui->dteEnd->setDateTime(ui->dteStart->dateTime().addSecs(3600));
    }
    calculateTotalPrice();
}

void SessionDialog::on_dteEnd_dateTimeChanged(const QDateTime& dateTime)
{
    Q_UNUSED(dateTime);
    calculateTotalPrice();
}

void SessionDialog::on_btnBook_clicked()
{
    int computerId = ui->cbComputer->currentData().toInt();
    int tariffId = ui->cbTariff->currentData().toInt();

    if (computerId == -1) {
        QMessageBox::warning(this, "Ошибка", "Нет свободных компьютеров");
        return;
    }

    if (m_currentUser->getBalance() <= 0) {
        QMessageBox::warning(this, "Ошибка", "Недостаточно средств на счете. Пополните баланс.");
        return;
    }

    QDateTime start = ui->dteStart->dateTime();
    QDateTime end = ui->dteEnd->dateTime();

    if (start >= end) {
        QMessageBox::warning(this, "Ошибка", "Время окончания должно быть позже времени начала");
        return;
    }

    double hours = start.secsTo(end) / 3600.0;
    Tariff* tariff = DataManager::getInstance().findTariffById(tariffId);

    if (!tariff) {
        QMessageBox::warning(this, "Ошибка", "Тариф не найден");
        return;
    }

    // Расчет стоимости
    PriceStrategy* strategy = nullptr;
    int hour = start.time().hour();

    if (hour >= 22 || hour <= 8) {
        strategy = new NightPriceStrategy();
    } else if (tariff->getName() == "VIP") {
        strategy = new VipPriceStrategy();
    } else {
        strategy = new StandardPriceStrategy();
    }

    double totalPrice = strategy->calculatePrice(hours, tariff->getPricePerHour());
    delete strategy;

    if (m_currentUser->getBalance() < totalPrice) {
        QMessageBox::warning(this, "Ошибка",
                             QString("Недостаточно средств. Требуется: %1 руб., доступно: %2 руб.")
                                 .arg(totalPrice).arg(m_currentUser->getBalance()));
        return;
    }

    // Создание сессии
    int newId = DataManager::getInstance().getNextSessionId();
    Session newSession(newId, m_currentUser->getId(), computerId, tariffId,
                       start, end, totalPrice, StatusPending);

    DataManager::getInstance().addSession(newSession);

    // Блокировка ПК
    Computer* computer = DataManager::getInstance().findComputerById(computerId);
    if (computer) {
        computer->setStatus(StatusOccupied);
        DataManager::getInstance().updateComputer(*computer);
    }

    // Списание средств
    m_currentUser->setBalance(m_currentUser->getBalance() - totalPrice);
    DataManager::getInstance().updateUser(*m_currentUser);

    DataManager::getInstance().saveData("data.json");

    QMessageBox::information(this, "Успех",
                             QString("Сессия успешно забронирована!\n"
                                     "Списано: %1 руб.\n"
                                     "Остаток на счете: %2 руб.")
                                 .arg(totalPrice).arg(m_currentUser->getBalance()));

    accept();
}

void SessionDialog::on_btnCancel_clicked()
{
    reject();
}