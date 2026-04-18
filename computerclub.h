#ifndef COMPUTERCLUB_H
#define COMPUTERCLUB_H

#include <QMainWindow>
#include <QTableWidgetItem>
#include <QInputDialog>
#include "models/user.h"
#include <QAction>

QT_BEGIN_NAMESPACE
namespace Ui { class ComputerClub; }
QT_END_NAMESPACE

class ComputerClub : public QMainWindow
{
    Q_OBJECT

public:
    ComputerClub(User* currentUser, QWidget *parent = nullptr);
    ~ComputerClub();
    bool isLogoutRequested() const { return m_logoutRequested; }

private slots:
    void on_actionExit_triggered();
    void on_actionLogout_triggered();
    void on_actionManageComputers_triggered();
    void on_actionManageTariffs_triggered();
    void on_actionManageUsers_triggered();
    void on_actionManageSessions_triggered();
    void on_actionNewSession_triggered();
    void on_actionMySessions_triggered();
    void on_actionRevenueReport_triggered();
    void on_actionComputersLoad_triggered();
    void on_actionAbout_triggered();
    void on_btnTopUpBalance_clicked();
    void on_btnNewSession_clicked();
    void on_twComputers_itemDoubleClicked(QTableWidgetItem *item);
    void on_twSessions_itemDoubleClicked(QTableWidgetItem *item);

private:
    void setupUI();
    void loadComputersTable();
    void loadSessionsTable();
    void updateBalanceDisplay();
    bool m_logoutRequested = false;

    Ui::ComputerClub *ui;
    User* m_currentUser;

};

#endif // COMPUTERCLUB_H