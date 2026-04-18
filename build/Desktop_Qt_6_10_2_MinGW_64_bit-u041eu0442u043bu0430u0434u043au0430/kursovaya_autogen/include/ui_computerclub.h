/********************************************************************************
** Form generated from reading UI file 'computerclub.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_COMPUTERCLUB_H
#define UI_COMPUTERCLUB_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ComputerClub
{
public:
    QAction *actionLogout;
    QAction *actionManageComputers;
    QAction *actionManageTariffs;
    QAction *actionManageUsers;
    QAction *actionNewSession;
    QAction *actionMySessions;
    QAction *actionRevenueReport;
    QAction *actionComputersLoad;
    QAction *actionAbout;
    QAction *actionManageSessions;
    QWidget *centralwidget;
    QLabel *lblBalance;
    QTableWidget *twComputers;
    QTableWidget *twSessions;
    QPushButton *btnTopUpBalance;
    QPushButton *btnNewSession;
    QLabel *label;
    QLabel *label_2;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuManage;
    QMenu *menuSessions;
    QMenu *menuReports;
    QMenu *menuHelp;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *ComputerClub)
    {
        if (ComputerClub->objectName().isEmpty())
            ComputerClub->setObjectName("ComputerClub");
        ComputerClub->resize(900, 600);
        ComputerClub->setMinimumSize(QSize(900, 600));
        ComputerClub->setMaximumSize(QSize(900, 600));
        actionLogout = new QAction(ComputerClub);
        actionLogout->setObjectName("actionLogout");
        actionManageComputers = new QAction(ComputerClub);
        actionManageComputers->setObjectName("actionManageComputers");
        actionManageTariffs = new QAction(ComputerClub);
        actionManageTariffs->setObjectName("actionManageTariffs");
        actionManageUsers = new QAction(ComputerClub);
        actionManageUsers->setObjectName("actionManageUsers");
        actionNewSession = new QAction(ComputerClub);
        actionNewSession->setObjectName("actionNewSession");
        actionMySessions = new QAction(ComputerClub);
        actionMySessions->setObjectName("actionMySessions");
        actionRevenueReport = new QAction(ComputerClub);
        actionRevenueReport->setObjectName("actionRevenueReport");
        actionComputersLoad = new QAction(ComputerClub);
        actionComputersLoad->setObjectName("actionComputersLoad");
        actionAbout = new QAction(ComputerClub);
        actionAbout->setObjectName("actionAbout");
        actionManageSessions = new QAction(ComputerClub);
        actionManageSessions->setObjectName("actionManageSessions");
        centralwidget = new QWidget(ComputerClub);
        centralwidget->setObjectName("centralwidget");
        lblBalance = new QLabel(centralwidget);
        lblBalance->setObjectName("lblBalance");
        lblBalance->setGeometry(QRect(130, 80, 131, 16));
        QFont font;
        font.setBold(true);
        lblBalance->setFont(font);
        twComputers = new QTableWidget(centralwidget);
        twComputers->setObjectName("twComputers");
        twComputers->setGeometry(QRect(5, 171, 441, 381));
        twSessions = new QTableWidget(centralwidget);
        twSessions->setObjectName("twSessions");
        twSessions->setGeometry(QRect(450, 170, 441, 381));
        btnTopUpBalance = new QPushButton(centralwidget);
        btnTopUpBalance->setObjectName("btnTopUpBalance");
        btnTopUpBalance->setGeometry(QRect(264, 80, 111, 24));
        btnNewSession = new QPushButton(centralwidget);
        btnNewSession->setObjectName("btnNewSession");
        btnNewSession->setGeometry(QRect(480, 80, 75, 24));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(210, 150, 101, 16));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(540, 150, 141, 16));
        ComputerClub->setCentralWidget(centralwidget);
        menubar = new QMenuBar(ComputerClub);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 900, 22));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        menuManage = new QMenu(menubar);
        menuManage->setObjectName("menuManage");
        menuSessions = new QMenu(menubar);
        menuSessions->setObjectName("menuSessions");
        menuReports = new QMenu(menubar);
        menuReports->setObjectName("menuReports");
        menuHelp = new QMenu(menubar);
        menuHelp->setObjectName("menuHelp");
        ComputerClub->setMenuBar(menubar);
        statusbar = new QStatusBar(ComputerClub);
        statusbar->setObjectName("statusbar");
        ComputerClub->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuManage->menuAction());
        menubar->addAction(menuSessions->menuAction());
        menubar->addAction(menuReports->menuAction());
        menubar->addAction(menuHelp->menuAction());
        menuFile->addAction(actionLogout);
        menuManage->addAction(actionManageComputers);
        menuManage->addAction(actionManageTariffs);
        menuManage->addAction(actionManageUsers);
        menuManage->addSeparator();
        menuManage->addAction(actionManageSessions);
        menuSessions->addAction(actionNewSession);
        menuSessions->addAction(actionMySessions);
        menuReports->addAction(actionRevenueReport);
        menuReports->addAction(actionComputersLoad);
        menuHelp->addAction(actionAbout);

        retranslateUi(ComputerClub);

        QMetaObject::connectSlotsByName(ComputerClub);
    } // setupUi

    void retranslateUi(QMainWindow *ComputerClub)
    {
        ComputerClub->setWindowTitle(QCoreApplication::translate("ComputerClub", "MainWindow", nullptr));
        actionLogout->setText(QCoreApplication::translate("ComputerClub", "\320\222\321\213\321\205\320\276\320\264", nullptr));
        actionManageComputers->setText(QCoreApplication::translate("ComputerClub", "\320\232\320\276\320\274\320\277\321\214\321\216\321\202\320\265\321\200\321\213", nullptr));
        actionManageTariffs->setText(QCoreApplication::translate("ComputerClub", "\320\242\320\260\321\200\320\270\321\204\321\213", nullptr));
        actionManageUsers->setText(QCoreApplication::translate("ComputerClub", "\320\237\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\320\270", nullptr));
        actionNewSession->setText(QCoreApplication::translate("ComputerClub", "\320\235\320\276\320\262\320\260\321\217 \321\201\320\265\321\201\321\201\320\270\321\217", nullptr));
        actionMySessions->setText(QCoreApplication::translate("ComputerClub", "\320\234\320\276\320\270 \321\201\320\265\321\201\321\201\320\270\320\270", nullptr));
        actionRevenueReport->setText(QCoreApplication::translate("ComputerClub", "\320\224\320\276\321\205\320\276\320\264\321\213", nullptr));
        actionComputersLoad->setText(QCoreApplication::translate("ComputerClub", "\320\227\320\260\320\263\321\200\321\203\320\266\320\265\320\275\320\275\320\276\321\201\321\202\321\214 \320\237\320\232", nullptr));
        actionAbout->setText(QCoreApplication::translate("ComputerClub", "\320\236 \320\277\321\200\320\276\320\263\321\200\320\260\320\274\320\274\320\265", nullptr));
        actionManageSessions->setText(QCoreApplication::translate("ComputerClub", "\320\235\320\260\321\201\321\202\321\200\320\276\320\271\320\272\320\270 \321\201\320\265\321\201\321\201\320\270\320\270", nullptr));
        lblBalance->setText(QCoreApplication::translate("ComputerClub", "\320\221\320\260\320\273\320\260\320\275\321\201: 0 \321\200\321\203\320\261.", nullptr));
        btnTopUpBalance->setText(QCoreApplication::translate("ComputerClub", "\320\237\320\276\320\277\320\276\320\273\320\275\320\270\321\202\321\214 \320\261\320\260\320\273\320\260\320\275\321\201", nullptr));
        btnNewSession->setText(QCoreApplication::translate("ComputerClub", "\320\227\320\260\320\277\320\270\321\201\320\260\321\202\321\214\321\201\321\217", nullptr));
        label->setText(QCoreApplication::translate("ComputerClub", "\320\232\320\276\320\274\320\277\321\214\321\216\321\202\320\265\321\200\321\213", nullptr));
        label_2->setText(QCoreApplication::translate("ComputerClub", "\320\234\320\276\320\270 \321\201\320\265\321\201\321\201\320\270\320\270", nullptr));
        menuFile->setTitle(QCoreApplication::translate("ComputerClub", "\320\244\320\260\320\271\320\273", nullptr));
        menuManage->setTitle(QCoreApplication::translate("ComputerClub", "\320\243\320\277\321\200\320\260\320\262\320\273\320\265\320\275\320\270\320\265", nullptr));
        menuSessions->setTitle(QCoreApplication::translate("ComputerClub", "\320\241\320\265\321\201\321\201\320\270\320\270", nullptr));
        menuReports->setTitle(QCoreApplication::translate("ComputerClub", "\320\236\321\202\321\207\320\265\321\202\321\213", nullptr));
        menuHelp->setTitle(QCoreApplication::translate("ComputerClub", "\320\241\320\277\321\200\320\260\320\262\320\272\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ComputerClub: public Ui_ComputerClub {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_COMPUTERCLUB_H
