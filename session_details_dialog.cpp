#include "session_details_dialog.h"
#include "ui_session_details_dialog.h"
#include "managers/datamanager.h"
#include <QMessageBox>
#include <QInputDialog>
#include <models/session.h>
#include "computerclub.h"

SessionDetailsDialog::SessionDetailsDialog(Session* session, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::SessionDetailsDialog)
    , m_session(session)
    , m_timer(new QTimer(this))
{
    ui->setupUi(this);

    loadSessionDetails();
    calculateRemainingTime();

    connect(m_timer, &QTimer::timeout, this, &SessionDetailsDialog::updateRemainingTime);
    connect(ui->btnExtend, &QPushButton::clicked, this, &SessionDetailsDialog::on_btnExtend_clicked);
    connect(ui->btnStartSession, &QPushButton::clicked, this, &SessionDetailsDialog::on_btnStartSession_clicked);  // ← добавить
    connect(ui->btnClose, &QPushButton::clicked, this, &SessionDetailsDialog::on_btnClose_clicked);
    //Запуск таймра для активно сессии
    if (m_session->getStatus() == StatusActive) {
        m_timer->start(1000);
    }
}

SessionDetailsDialog::~SessionDetailsDialog()
{
    m_timer->stop();
    delete ui;
}

void SessionDetailsDialog::loadSessionDetails()
{
    if (!m_session) return;

    // Получаем данные
    User* user = DataManager::getInstance().findUserById(m_session->getUserId());
    Computer* computer = DataManager::getInstance().findComputerById(m_session->getComputerId());
    Tariff* tariff = DataManager::getInstance().findTariffById(m_session->getTariffId());

    // Заполняем поля
    ui->lblSessionId->setText(QString::number(m_session->getId()));
    ui->lblClientName->setText(user ? user->getName() : "Неизвестно");
    ui->lblComputer->setText(computer ? QString::number(computer->getNumber()) : "?");
    ui->lblTariff->setText(tariff ? tariff->getName() : "Неизвестно");
    ui->lblTariffPrice->setText(tariff ? QString::number(tariff->getPricePerHour()) + " руб/час" : "?");
    ui->lblStartTime->setText(m_session->getStartTime().toString("dd.MM.yyyy HH:mm"));
    ui->lblEndTime->setText(m_session->getEndTime().toString("dd.MM.yyyy HH:mm"));
    ui->lblTotalPrice->setText(QString::number(m_session->getTotalPrice()) + " руб");

    // Статус
    QString statusText = m_session->getStatusString();
    ui->lblStatus->setText(statusText);

    // Цвет статуса
    if (m_session->getStatus() == StatusActive) {
        ui->lblStatus->setStyleSheet("color: green;");
        ui->btnExtend->setEnabled(true);
    } else if (m_session->getStatus() == StatusPending) {
        ui->lblStatus->setStyleSheet("color: orange;");
        ui->btnExtend->setEnabled(false);
    } else if (m_session->getStatus() == StatusCompleted) {
        ui->lblStatus->setStyleSheet("color: blue;");
        ui->btnExtend->setEnabled(false);
    } else if (m_session->getStatus() == StatusCancelled) {
        ui->lblStatus->setStyleSheet("color: red;");
        ui->btnExtend->setEnabled(false);
    }

    // Скидка тарифа
    if (tariff && tariff->getDiscount() > 0) {
        ui->lblDiscount->setText(QString::number(tariff->getDiscount()) + "%");
        ui->lblDiscount->setStyleSheet("color: green;");
    } else {
        ui->lblDiscount->setText("0%");
    }
    // Управление кнопками в зависимости от статуса
    if (m_session->getStatus() == StatusConfirmed) {
        ui->btnStartSession->setEnabled(true);
        ui->btnExtend->setEnabled(false);
        ui->lblRemainingTime->setText("Сессия ещё не начата");
        m_timer->stop();
    }
    else if (m_session->getStatus() == StatusActive) {
        ui->btnStartSession->setEnabled(false);
        ui->btnExtend->setEnabled(true);
        m_timer->start(1000);
    }
    else {
        ui->btnStartSession->setEnabled(false);
        ui->btnExtend->setEnabled(false);
        m_timer->stop();
    }
}

void SessionDetailsDialog::calculateRemainingTime()
{
    if (!m_session) return;

    QDateTime now = QDateTime::currentDateTime();
    QDateTime endTime = m_session->getEndTime();

    if (now >= endTime) {
        ui->lblRemainingTime->setText("Время истекло");
        ui->lblRemainingTime->setStyleSheet("color: red;");
        if (m_session->getStatus() == StatusActive) {
            ui->btnExtend->setEnabled(false);
        }
        return;
    }

    qint64 secondsRemaining = now.secsTo(endTime);

    int hours = secondsRemaining / 3600;
    int minutes = (secondsRemaining % 3600) / 60;
    int seconds = secondsRemaining % 60;

    QString timeText;
    if (hours > 0) {
        timeText = QString("%1 ч %2 мин %3 сек").arg(hours).arg(minutes).arg(seconds);
    } else if (minutes > 0) {
        timeText = QString("%1 мин %2 сек").arg(minutes).arg(seconds);
    } else {
        timeText = QString("%1 сек").arg(seconds);
    }

    ui->lblRemainingTime->setText(timeText);

    // Если осталось меньше 30 минут, подсветка оранжевым
    if (secondsRemaining < 1800) {
        ui->lblRemainingTime->setStyleSheet("color: orange;");
    } else {
        ui->lblRemainingTime->setStyleSheet("color: green;");
    }
}

void SessionDetailsDialog::updateRemainingTime()
{
    if (!m_session) return;

    QDateTime now = QDateTime::currentDateTime();

    // Если сессия подтверждена и время начала наступило - автоматически начинаем
    if (m_session->getStatus() == StatusConfirmed && now >= m_session->getStartTime()) {
        on_btnStartSession_clicked();
        return;
    }

    calculateRemainingTime();
}

void SessionDetailsDialog::on_btnExtend_clicked()
{
    if (!m_session) return;

    // Проверяем, активна ли сессия
    if (m_session->getStatus() != StatusActive) {
        QMessageBox::warning(this, "Ошибка", "Продлить можно только активную сессию");
        return;
    }

    // Проверяем баланс пользователя
    User* user = DataManager::getInstance().findUserById(m_session->getUserId());
    if (!user) {
        QMessageBox::warning(this, "Ошибка", "Пользователь не найден");
        return;
    }

    // Запрашиваем количество часов для продления
    bool ok;
    int hours = QInputDialog::getInt(this, "Продление сессии",
                                     "На сколько часов продлить сессию?\n" +
                                         QString("Текущий баланс: %1 руб.").arg(user->getBalance()),
                                     1, 1, 24, 1, &ok);

    if (!ok) return;

    // Получаем тариф
    Tariff* tariff = DataManager::getInstance().findTariffById(m_session->getTariffId());
    if (!tariff) {
        QMessageBox::warning(this, "Ошибка", "Тариф не найден");
        return;
    }

    // Рассчитываем стоимость продления
    double pricePerHour = tariff->getPricePerHour();
    double discount = tariff->getDiscount();
    double cost = hours * pricePerHour;
    if (discount > 0) {
        cost = cost * (1 - discount / 100);
    }

    // Проверяем баланс
    if (user->getBalance() < cost) {
        QMessageBox::warning(this, "Ошибка",
                             QString("Недостаточно средств. Требуется: %1 руб., доступно: %2 руб.")
                                 .arg(cost).arg(user->getBalance()));
        return;
    }

    // Подтверждение
    QMessageBox::StandardButton reply = QMessageBox::question(this, "Подтверждение",
                                                              QString("Продлить сессию на %1 час(ов)?\n"
                                                                      "Стоимость: %2 руб.\n"
                                                                      "Тариф: %3\n"
                                                                      "Скидка: %4%")
                                                                  .arg(hours).arg(cost).arg(tariff->getName()).arg(discount),
                                                              QMessageBox::Yes | QMessageBox::No);

    if (reply != QMessageBox::Yes) return;

    // Продлеваем сессию

    QDateTime newEndTime = m_session->getEndTime().addSecs(hours * 3600);
    m_session->setEndTime(newEndTime);
    m_session->setTotalPrice(m_session->getTotalPrice() + cost);

    // Списываем деньги
    user->setBalance(user->getBalance() - cost);

    // Сохраняем изменения
    DataManager::getInstance().updateSession(*m_session);
    DataManager::getInstance().updateUser(*user);
    DataManager::getInstance().saveData("data.json");

    // Обновляем отображение
    loadSessionDetails();
    calculateRemainingTime();

    QMessageBox::information(this, "Успех",
                             QString("Сессия продлена на %1 час(ов).\n"
                                     "Списано: %2 руб.\n"
                                     "Остаток на балансе: %3 руб.")
                                 .arg(hours).arg(cost).arg(user->getBalance()));
}

void SessionDetailsDialog::on_btnClose_clicked()
{
    accept();
}
void SessionDetailsDialog::on_btnStartSession_clicked()
{
    if (!m_session) return;

    if (m_session->getStatus() != StatusConfirmed) {
        QMessageBox::warning(this, "Ошибка",
                             "Начать можно только подтверждённую сессию");
        return;
    }

    QDateTime now = QDateTime::currentDateTime();
    QDateTime startTime = m_session->getStartTime();

    if (now < startTime) {
        QMessageBox::warning(this, "Ошибка",
                             QString("Сессию можно начать с %1").arg(startTime.toString("dd.MM.yyyy HH:mm")));
        return;
    }

    // Меняем статус на Активна
    m_session->setStatus(StatusActive);

    // Блокируем компьютер
    Computer* computer = DataManager::getInstance().findComputerById(m_session->getComputerId());
    if (computer) {
        computer->setStatus(StatusOccupied);
        DataManager::getInstance().updateComputer(*computer);
    }

    // Сохраняем изменения
    DataManager::getInstance().updateSession(*m_session);
    DataManager::getInstance().saveData("data.json");

    // Обновляем отображение
    loadSessionDetails();
    calculateRemainingTime();

    // Запускаем таймер
    m_timer->start(1000);

    QMessageBox::information(this, "Успех", "Сессия начата!");
}