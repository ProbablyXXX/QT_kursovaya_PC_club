/********************************************************************************
** Form generated from reading UI file 'session_manager_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SESSION_MANAGER_DIALOG_H
#define UI_SESSION_MANAGER_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_SessionManagerDialog
{
public:
    QTableWidget *tableWidget;
    QPushButton *btnRefresh;
    QPushButton *btnConfirm;
    QPushButton *btnComplete;
    QPushButton *btnCancel;
    QPushButton *btnClose;

    void setupUi(QDialog *SessionManagerDialog)
    {
        if (SessionManagerDialog->objectName().isEmpty())
            SessionManagerDialog->setObjectName("SessionManagerDialog");
        SessionManagerDialog->resize(900, 500);
        SessionManagerDialog->setMinimumSize(QSize(900, 500));
        SessionManagerDialog->setMaximumSize(QSize(900, 500));
        tableWidget = new QTableWidget(SessionManagerDialog);
        tableWidget->setObjectName("tableWidget");
        tableWidget->setGeometry(QRect(20, 130, 841, 271));
        btnRefresh = new QPushButton(SessionManagerDialog);
        btnRefresh->setObjectName("btnRefresh");
        btnRefresh->setGeometry(QRect(60, 440, 75, 24));
        btnConfirm = new QPushButton(SessionManagerDialog);
        btnConfirm->setObjectName("btnConfirm");
        btnConfirm->setGeometry(QRect(190, 440, 91, 24));
        btnComplete = new QPushButton(SessionManagerDialog);
        btnComplete->setObjectName("btnComplete");
        btnComplete->setGeometry(QRect(320, 440, 75, 24));
        btnCancel = new QPushButton(SessionManagerDialog);
        btnCancel->setObjectName("btnCancel");
        btnCancel->setGeometry(QRect(440, 440, 75, 24));
        btnClose = new QPushButton(SessionManagerDialog);
        btnClose->setObjectName("btnClose");
        btnClose->setGeometry(QRect(730, 440, 75, 24));

        retranslateUi(SessionManagerDialog);

        QMetaObject::connectSlotsByName(SessionManagerDialog);
    } // setupUi

    void retranslateUi(QDialog *SessionManagerDialog)
    {
        SessionManagerDialog->setWindowTitle(QCoreApplication::translate("SessionManagerDialog", "Dialog", nullptr));
        btnRefresh->setText(QCoreApplication::translate("SessionManagerDialog", "\320\236\320\261\320\275\320\276\320\262\320\270\321\202\321\214", nullptr));
        btnConfirm->setText(QCoreApplication::translate("SessionManagerDialog", "\320\237\320\276\320\264\321\202\320\262\320\265\321\200\320\264\320\270\321\202\321\214", nullptr));
        btnComplete->setText(QCoreApplication::translate("SessionManagerDialog", "\320\227\320\260\320\262\320\265\321\200\321\210\320\270\321\202\321\214", nullptr));
        btnCancel->setText(QCoreApplication::translate("SessionManagerDialog", "\320\236\321\202\320\274\320\265\320\275\320\270\321\202\321\214", nullptr));
        btnClose->setText(QCoreApplication::translate("SessionManagerDialog", "\320\227\320\260\320\272\321\200\321\213\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SessionManagerDialog: public Ui_SessionManagerDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SESSION_MANAGER_DIALOG_H
