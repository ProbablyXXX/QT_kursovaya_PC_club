#include "session_manager_dialog.h"
#include "ui_session_manager_dialog.h"
#include "managers/datamanager.h"
#include <QMessageBox>

SessionManagerDialog::SessionManagerDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::SessionManagerDialog)
{
    ui->setupUi(this);
    loadSessions();
}

SessionManagerDialog::~SessionManagerDialog()
{
    delete ui;
}

void SessionManagerDialog::loadSessions()
{
    ui->tableWidget->clear();
    ui->tableWidget->setColumnCount(7);
    ui->tableWidget->setHorizontalHeaderLabels(QStringList()
                                               << "ID" << "Клиент" << "ПК" << "Начало" << "Конец"
                                               << "Стоимость" << "Статус");

    QList<Session> sessions = DataManager::getInstance().getSessions();
    ui->tableWidget->setRowCount(sessions.size());

    for (int i = 0; i < sessions.size(); ++i) {
        Session session = sessions[i];

        // Получаем имя клиента
        User* user = DataManager::getInstance().findUserById(session.getUserId());
        QString userName = user ? user->getName() : "Неизвестно";

        // Получаем номер ПК
        Computer* computer = DataManager::getInstance().findComputerById(session.getComputerId());
        QString computerName = computer ? QString::number(computer->getNumber()) : "?";

        ui->tableWidget->setItem(i, 0, new QTableWidgetItem(QString::number(session.getId())));
        ui->tableWidget->setItem(i, 1, new QTableWidgetItem(userName));
        ui->tableWidget->setItem(i, 2, new QTableWidgetItem(computerName));
        ui->tableWidget->setItem(i, 3, new QTableWidgetItem(
                                           session.getStartTime().toString("dd.MM.yyyy HH:mm")));
        ui->tableWidget->setItem(i, 4, new QTableWidgetItem(
                                           session.getEndTime().toString("dd.MM.yyyy HH:mm")));
        ui->tableWidget->setItem(i, 5, new QTableWidgetItem(
                                           QString::number(session.getTotalPrice())));
        ui->tableWidget->setItem(i, 6, new QTableWidgetItem(session.getStatusString()));

        // Подсветка статуса
        QTableWidgetItem* statusItem = ui->tableWidget->item(i, 6);
        if (session.getStatus() == StatusPending) {
            statusItem->setForeground(Qt::darkYellow);
        } else if (session.getStatus() == StatusActive) {
            statusItem->setForeground(Qt::green);
        } else if (session.getStatus() == StatusCompleted) {
            statusItem->setForeground(Qt::blue);
        } else if (session.getStatus() == StatusCancelled) {
            statusItem->setForeground(Qt::red);
        }
    }

    ui->tableWidget->resizeColumnsToContents();
}

void SessionManagerDialog::freeComputer(int computerId)
{
    Computer* computer = DataManager::getInstance().findComputerById(computerId);
    if (computer && computer->getStatus() == StatusOccupied) {
        computer->setStatus(StatusFree);
        DataManager::getInstance().updateComputer(*computer);
    }
}

void SessionManagerDialog::completeSession(int sessionId)
{
    Session* session = DataManager::getInstance().findSessionById(sessionId);
    if (!session) return;

    if (session->getStatus() == StatusActive || session->getStatus() == StatusConfirmed) {
        session->setStatus(StatusCompleted);
        DataManager::getInstance().updateSession(*session);

        // Освобождаем компьютер
        freeComputer(session->getComputerId());

        DataManager::getInstance().saveData("data.json");
        loadSessions();
        QMessageBox::information(this, "Успех", "Сессия завершена");
    } else {
        QMessageBox::warning(this, "Ошибка", "Эту сессию нельзя завершить");
    }
}

void SessionManagerDialog::cancelSession(int sessionId)
{
    Session* session = DataManager::getInstance().findSessionById(sessionId);
    if (!session) return;

    if (session->getStatus() == StatusPending || session->getStatus() == StatusConfirmed) {
        session->setStatus(StatusCancelled);
        DataManager::getInstance().updateSession(*session);

        // Возвращаем деньги клиенту
        User* user = DataManager::getInstance().findUserById(session->getUserId());
        if (user) {
            user->setBalance(user->getBalance() + session->getTotalPrice());
            DataManager::getInstance().updateUser(*user);
        }

        // Освобождаем компьютер
        freeComputer(session->getComputerId());

        DataManager::getInstance().saveData("data.json");
        loadSessions();
        QMessageBox::information(this, "Успех", "Сессия отменена, деньги возвращены клиенту");
    } else {
        QMessageBox::warning(this, "Ошибка", "Эту сессию нельзя отменить");
    }
}

void SessionManagerDialog::confirmSession(int sessionId)
{
    Session* session = DataManager::getInstance().findSessionById(sessionId);
    if (!session) return;

    if (session->getStatus() == StatusPending) {
        session->setStatus(StatusConfirmed);
        DataManager::getInstance().updateSession(*session);
        DataManager::getInstance().saveData("data.json");
        loadSessions();
        QMessageBox::information(this, "Успех", "Сессия подтверждена");
    } else {
        QMessageBox::warning(this, "Ошибка", "Эту сессию нельзя подтвердить");
    }
}

void SessionManagerDialog::on_btnRefresh_clicked()
{
    loadSessions();
}

void SessionManagerDialog::on_btnComplete_clicked()
{
    int row = ui->tableWidget->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "Ошибка", "Выберите сессию");
        return;
    }

    int sessionId = ui->tableWidget->item(row, 0)->text().toInt();

    QMessageBox::StandardButton reply = QMessageBox::question(this, "Подтверждение",
                                                              "Завершить выбранную сессию?",
                                                              QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        completeSession(sessionId);
    }
}

void SessionManagerDialog::on_btnCancel_clicked()
{
    int row = ui->tableWidget->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "Ошибка", "Выберите сессию");
        return;
    }

    int sessionId = ui->tableWidget->item(row, 0)->text().toInt();
    QString status = ui->tableWidget->item(row, 6)->text();

    if (status == "Завершена" || status == "Отменена") {
        QMessageBox::warning(this, "Ошибка", "Эту сессию уже нельзя отменить");
        return;
    }

    QMessageBox::StandardButton reply = QMessageBox::question(this, "Подтверждение",
                                                              "Отменить выбранную сессию? Деньги будут возвращены клиенту.",
                                                              QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        cancelSession(sessionId);
    }
}

void SessionManagerDialog::on_btnConfirm_clicked()
{
    int row = ui->tableWidget->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "Ошибка", "Выберите сессию");
        return;
    }

    int sessionId = ui->tableWidget->item(row, 0)->text().toInt();
    QString status = ui->tableWidget->item(row, 6)->text();

    if (status != "Ожидает") {
        QMessageBox::warning(this, "Ошибка", "Подтвердить можно только ожидающие сессии");
        return;
    }

    confirmSession(sessionId);
}

void SessionManagerDialog::on_btnClose_clicked()
{
    accept();
}

void SessionManagerDialog::on_tableWidget_itemDoubleClicked(QTableWidgetItem *item)
{
    Q_UNUSED(item);
    on_btnComplete_clicked();
}