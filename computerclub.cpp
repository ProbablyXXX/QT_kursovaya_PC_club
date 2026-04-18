#include "computerclub.h"
#include "ui_computerclub.h"
#include "login_dialog.h"
#include "computer_dialog.h"
#include "tariff_dialog.h"
#include "session_dialog.h"
#include "managers/datamanager.h"
#include "session_details_dialog.h"
#include "user_manager_dialog.h"
#include "session_manager_dialog.h"
#include <QMessageBox>
#include <QInputDialog>
#include <QDebug>
#include <QDate>
#include <QProcess>
#include <QApplication>

ComputerClub::ComputerClub(User *currentUser, QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::ComputerClub)
    , m_currentUser(currentUser)
{
    ui->setupUi(this);

    setupUI();
    loadComputersTable();
    loadSessionsTable();
    updateBalanceDisplay();

    if (m_currentUser->isAdmin()) {
        ui->menuManage->setEnabled(true);
        ui->menuReports->setEnabled(true);
    } else {
        ui->menuManage->setEnabled(false);
        ui->menuReports->setEnabled(false);
    }

    setWindowTitle(QString("Компьютерный клуб - %1").arg(m_currentUser->getName()));
}

ComputerClub::~ComputerClub()
{
    delete ui;
}

void ComputerClub::setupUI()
{
    // ===== МЕНЮ ФАЙЛ =====
    connect(ui->actionLogout, &QAction::triggered, this, &ComputerClub::on_actionExit_triggered);
    connect(ui->actionLogout, &QAction::triggered, this, &ComputerClub::on_actionLogout_triggered);

    // ===== МЕНЮ УПРАВЛЕНИЕ (только для админа) =====
    if (m_currentUser->isAdmin()) {
        connect(ui->actionManageComputers, &QAction::triggered,
                this, &ComputerClub::on_actionManageComputers_triggered);
        connect(ui->actionManageTariffs, &QAction::triggered,
                this, &ComputerClub::on_actionManageTariffs_triggered);
        connect(ui->actionManageUsers, &QAction::triggered,
                this, &ComputerClub::on_actionManageUsers_triggered);
        connect(ui->actionManageSessions, &QAction::triggered,
                this, &ComputerClub::on_actionManageSessions_triggered);
        connect(ui->actionRevenueReport, &QAction::triggered,
                this, &ComputerClub::on_actionRevenueReport_triggered);
        connect(ui->actionComputersLoad, &QAction::triggered,
                this, &ComputerClub::on_actionComputersLoad_triggered);
    }

    // ===== МЕНЮ СЕССИИ (для всех) =====
    connect(ui->actionNewSession, &QAction::triggered,
            this, &ComputerClub::on_actionNewSession_triggered);
    connect(ui->actionMySessions, &QAction::triggered,
            this, &ComputerClub::on_actionMySessions_triggered);

    // ===== МЕНЮ СПРАВКА =====
    connect(ui->actionAbout, &QAction::triggered,
            this, &ComputerClub::on_actionAbout_triggered);

    // ===== КНОПКИ =====
    connect(ui->btnTopUpBalance, &QPushButton::clicked,
            this, &ComputerClub::on_btnTopUpBalance_clicked);
    connect(ui->btnNewSession, &QPushButton::clicked,
            this, &ComputerClub::on_btnNewSession_clicked);

    // ===== ТАБЛИЦЫ =====
    connect(ui->twComputers, &QTableWidget::itemDoubleClicked,
            this, &ComputerClub::on_twComputers_itemDoubleClicked);
    connect(ui->twSessions, &QTableWidget::itemDoubleClicked,
            this, &ComputerClub::on_twSessions_itemDoubleClicked);
}

void ComputerClub::loadComputersTable()
{
    ui->twComputers->clear();
    ui->twComputers->setColumnCount(3);
    ui->twComputers->setHorizontalHeaderLabels(QStringList() << "№ ПК" << "Характеристики" << "Статус");

    QList<Computer> computers = DataManager::getInstance().getComputers();
    ui->twComputers->setRowCount(computers.size());

    for (int i = 0; i < computers.size(); ++i) {
        Computer computer = computers[i];
        ui->twComputers->setItem(i, 0, new QTableWidgetItem(QString::number(computer.getNumber())));
        ui->twComputers->setItem(i, 1, new QTableWidgetItem(computer.getSpecs()));
        ui->twComputers->setItem(i, 2, new QTableWidgetItem(computer.getStatusString()));

        if (computer.getStatus() == StatusFree) {
            ui->twComputers->item(i, 2)->setForeground(Qt::green);
        } else if (computer.getStatus() == StatusOccupied) {
            ui->twComputers->item(i, 2)->setForeground(Qt::red);
        } else {
            ui->twComputers->item(i, 2)->setForeground(Qt::gray);
        }
    }
    ui->twComputers->resizeColumnsToContents();
}

void ComputerClub::loadSessionsTable()
{
    ui->twSessions->clear();
    ui->twSessions->setColumnCount(5);
    ui->twSessions->setHorizontalHeaderLabels(QStringList() << "ID" << "ПК" << "Начало" << "Конец" << "Статус");

    QList<Session> sessions;
    if (m_currentUser->isAdmin()) {
        sessions = DataManager::getInstance().getSessions();
    } else {
        sessions = DataManager::getInstance().getSessionsByUser(m_currentUser->getId());
    }

    ui->twSessions->setRowCount(sessions.size());

    for (int i = 0; i < sessions.size(); ++i) {
        Session session = sessions[i];
        Computer *computer = DataManager::getInstance().findComputerById(session.getComputerId());
        QString computerName = computer ? QString::number(computer->getNumber()) : "?";

        ui->twSessions->setItem(i, 0, new QTableWidgetItem(QString::number(session.getId())));
        ui->twSessions->setItem(i, 1, new QTableWidgetItem(computerName));
        ui->twSessions->setItem(i, 2, new QTableWidgetItem(session.getStartTime().toString("dd.MM.yyyy HH:mm")));
        ui->twSessions->setItem(i, 3, new QTableWidgetItem(session.getEndTime().toString("dd.MM.yyyy HH:mm")));
        ui->twSessions->setItem(i, 4, new QTableWidgetItem(session.getStatusString()));
    }
    ui->twSessions->resizeColumnsToContents();
}

void ComputerClub::updateBalanceDisplay()
{
    ui->lblBalance->setText(QString("Баланс: %1 руб.").arg(m_currentUser->getBalance()));
}

void ComputerClub::on_actionLogout_triggered()
{
    m_logoutRequested = true;
    this->close();
}

void ComputerClub::on_actionExit_triggered()
{
    m_logoutRequested = false;
    QApplication::quit();
}

void ComputerClub::on_actionManageComputers_triggered()
{
    ComputerDialog dialog(this);
    if (dialog.exec() == QDialog::Accepted) {
        loadComputersTable();
    }
}

void ComputerClub::on_actionManageTariffs_triggered()
{
    TariffDialog dialog(this);
    if (dialog.exec() == QDialog::Accepted) {
        // Обновление, если нужно
    }
}

void ComputerClub::on_actionManageUsers_triggered()
{
    UserManagerDialog dialog(this);
    dialog.exec();
}

void ComputerClub::on_actionManageSessions_triggered()
{
    SessionManagerDialog dialog(this);
    dialog.exec();
}

void ComputerClub::on_actionNewSession_triggered()
{
    SessionDialog dialog(m_currentUser, this);
    if (dialog.exec() == QDialog::Accepted) {
        loadSessionsTable();
        loadComputersTable();
        updateBalanceDisplay();
    }
}

void ComputerClub::on_actionMySessions_triggered()
{
    loadSessionsTable();

    if (ui->twSessions->rowCount() > 0) {
        ui->twSessions->selectRow(0);
        int sessionId = ui->twSessions->item(0, 0)->text().toInt();

        QList<Session> sessions = DataManager::getInstance().getSessions();
        Session* selectedSession = nullptr;
        for (Session& session : sessions) {
            if (session.getId() == sessionId) {
                selectedSession = &session;
                break;
            }
        }

        if (selectedSession) {
            SessionDetailsDialog dialog(selectedSession, this);
            dialog.exec();
            loadSessionsTable();
            loadComputersTable();
            updateBalanceDisplay();
        }
    } else {
        QMessageBox::information(this, "Информация", "У вас нет активных сессий");
    }
}

void ComputerClub::on_actionRevenueReport_triggered()
{
    QList<Session> sessions = DataManager::getInstance().getSessions();
    double totalRevenue = 0;
    int completedSessions = 0;

    for (const Session &session : sessions) {
        if (session.getStatus() == StatusCompleted) {
            totalRevenue += session.getTotalPrice();
            completedSessions++;
        }
    }

    QMessageBox::information(this, "Отчет о доходах",
                             QString("Общий доход: %1 руб.\nЗавершенных сессий: %2").arg(totalRevenue).arg(completedSessions));
}

void ComputerClub::on_actionComputersLoad_triggered()
{
    QList<Computer> computers = DataManager::getInstance().getComputers();
    int freeCount = 0, occupiedCount = 0, brokenCount = 0;

    for (const Computer &computer : computers) {
        switch (computer.getStatus()) {
        case StatusFree: freeCount++; break;
        case StatusOccupied: occupiedCount++; break;
        case StatusBroken: brokenCount++; break;
        }
    }

    QMessageBox::information(this, "Загруженность ПК",
                             QString("Свободных: %1\nЗанятых: %2\nСломанных: %3\nВсего: %4")
                                 .arg(freeCount).arg(occupiedCount).arg(brokenCount).arg(computers.size()));
}

void ComputerClub::on_actionAbout_triggered()
{
    QMessageBox::about(this, "О программе",
                       "Компьютерный клуб\nВерсия 1.0\n\n"
                       "Программа для управления работой компьютерного клуба.\n"
                       "Разработано в рамках курсовой работы вариант 14.\n"
                       "Создатели программы: Шавырин Илья Сергеевич, Бурундуков Дмитрий Сергеевич");
}

void ComputerClub::on_btnTopUpBalance_clicked()
{
    bool ok;
    double amount = QInputDialog::getDouble(this, "Пополнение баланса",
                                            "Введите сумму для пополнения:", 100, 1, 10000, 1, &ok);

    if (ok && amount > 0) {
        m_currentUser->setBalance(m_currentUser->getBalance() + amount);
        DataManager::getInstance().updateUser(*m_currentUser);
        DataManager::getInstance().saveData("data.json");
        updateBalanceDisplay();
        QMessageBox::information(this, "Успех", QString("Баланс пополнен на %1 руб.").arg(amount));
    }
}

void ComputerClub::on_btnNewSession_clicked()
{
    on_actionNewSession_triggered();
}

void ComputerClub::on_twComputers_itemDoubleClicked(QTableWidgetItem *item)
{
    Q_UNUSED(item);

    if (!m_currentUser->isAdmin()) {
        QMessageBox::warning(this, "Доступ запрещен", "Только администратор может редактировать компьютеры");
        return;
    }

    int row = ui->twComputers->currentRow();
    if (row < 0) return;

    int computerNumber = ui->twComputers->item(row, 0)->text().toInt();

    QList<Computer> computers = DataManager::getInstance().getComputers();
    Computer* selectedComputer = nullptr;
    for (Computer& computer : computers) {
        if (computer.getNumber() == computerNumber) {
            selectedComputer = &computer;
            break;
        }
    }

    if (selectedComputer) {
        ComputerDialog dialog(selectedComputer, this);
        if (dialog.exec() == QDialog::Accepted) {
            loadComputersTable();
        }
    }
}

void ComputerClub::on_twSessions_itemDoubleClicked(QTableWidgetItem *item)
{
    Q_UNUSED(item);

    int row = ui->twSessions->currentRow();
    if (row < 0) {
        qDebug() << "No row selected";
        return;
    }

    int sessionId = ui->twSessions->item(row, 0)->text().toInt();

    QList<Session> sessions = DataManager::getInstance().getSessions();
    Session* selectedSession = nullptr;
    for (Session& session : sessions) {
        if (session.getId() == sessionId) {
            selectedSession = &session;
            break;
        }
    }

    if (selectedSession) {
        SessionDetailsDialog dialog(selectedSession, this);
        dialog.exec();
        loadSessionsTable();
        loadComputersTable();
        updateBalanceDisplay();
    } else {
        QMessageBox::warning(this, "Ошибка", "Сессия не найдена");
    }
}