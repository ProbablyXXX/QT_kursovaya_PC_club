/********************************************************************************
** Form generated from reading UI file 'login_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_DIALOG_H
#define UI_LOGIN_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_LoginDialog
{
public:
    QLineEdit *leLogin;
    QLineEdit *lePassword;
    QPushButton *btnLogin;
    QPushButton *btnRegister;
    QPushButton *btnCancel;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;

    void setupUi(QDialog *LoginDialog)
    {
        if (LoginDialog->objectName().isEmpty())
            LoginDialog->setObjectName("LoginDialog");
        LoginDialog->resize(350, 250);
        LoginDialog->setMinimumSize(QSize(350, 250));
        LoginDialog->setMaximumSize(QSize(350, 250));
        leLogin = new QLineEdit(LoginDialog);
        leLogin->setObjectName("leLogin");
        leLogin->setGeometry(QRect(130, 70, 201, 31));
        lePassword = new QLineEdit(LoginDialog);
        lePassword->setObjectName("lePassword");
        lePassword->setGeometry(QRect(130, 130, 201, 31));
        btnLogin = new QPushButton(LoginDialog);
        btnLogin->setObjectName("btnLogin");
        btnLogin->setGeometry(QRect(20, 180, 91, 24));
        btnRegister = new QPushButton(LoginDialog);
        btnRegister->setObjectName("btnRegister");
        btnRegister->setGeometry(QRect(130, 180, 111, 24));
        btnCancel = new QPushButton(LoginDialog);
        btnCancel->setObjectName("btnCancel");
        btnCancel->setGeometry(QRect(250, 180, 75, 24));
        label = new QLabel(LoginDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(30, 70, 91, 31));
        label_2 = new QLabel(LoginDialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 130, 101, 21));
        label_3 = new QLabel(LoginDialog);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(120, 10, 91, 21));

        retranslateUi(LoginDialog);

        QMetaObject::connectSlotsByName(LoginDialog);
    } // setupUi

    void retranslateUi(QDialog *LoginDialog)
    {
        LoginDialog->setWindowTitle(QCoreApplication::translate("LoginDialog", "Dialog", nullptr));
        leLogin->setText(QString());
        lePassword->setText(QString());
        btnLogin->setText(QCoreApplication::translate("LoginDialog", "\320\222\321\205\320\276\320\264", nullptr));
        btnRegister->setText(QCoreApplication::translate("LoginDialog", "\320\240\320\265\320\263\320\270\321\201\321\202\321\200\320\260\321\206\320\270\321\217", nullptr));
        btnCancel->setText(QCoreApplication::translate("LoginDialog", "\320\236\321\202\320\274\320\265\320\275\320\260", nullptr));
        label->setText(QCoreApplication::translate("LoginDialog", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\273\320\276\320\263\320\270\320\275:", nullptr));
        label_2->setText(QCoreApplication::translate("LoginDialog", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\277\320\260\321\200\320\276\320\273\321\214:", nullptr));
        label_3->setText(QCoreApplication::translate("LoginDialog", "\320\222\321\205\320\276\320\264 \320\262 \321\201\320\270\321\201\321\202\320\265\320\274\321\203", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LoginDialog: public Ui_LoginDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_DIALOG_H
