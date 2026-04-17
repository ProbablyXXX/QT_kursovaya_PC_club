/********************************************************************************
** Form generated from reading UI file 'register_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGISTER_DIALOG_H
#define UI_REGISTER_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_RegisterDialog
{
public:
    QLabel *label;
    QLabel *labelLogin;
    QLabel *labelPassword;
    QLabel *labelConfirmPassword;
    QLabel *labelName;
    QLabel *labelPhone;
    QFrame *line;
    QLineEdit *leLogin;
    QLineEdit *lePassword;
    QLineEdit *leConfirmPassword;
    QLineEdit *leName;
    QLineEdit *lePhone;
    QPushButton *btnRegister;
    QPushButton *btnCancel;

    void setupUi(QDialog *RegisterDialog)
    {
        if (RegisterDialog->objectName().isEmpty())
            RegisterDialog->setObjectName("RegisterDialog");
        RegisterDialog->resize(400, 350);
        RegisterDialog->setMinimumSize(QSize(400, 350));
        RegisterDialog->setMaximumSize(QSize(400, 350));
        label = new QLabel(RegisterDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(150, 10, 91, 31));
        labelLogin = new QLabel(RegisterDialog);
        labelLogin->setObjectName("labelLogin");
        labelLogin->setGeometry(QRect(40, 60, 49, 16));
        labelPassword = new QLabel(RegisterDialog);
        labelPassword->setObjectName("labelPassword");
        labelPassword->setGeometry(QRect(40, 110, 49, 16));
        labelConfirmPassword = new QLabel(RegisterDialog);
        labelConfirmPassword->setObjectName("labelConfirmPassword");
        labelConfirmPassword->setGeometry(QRect(40, 150, 101, 41));
        labelName = new QLabel(RegisterDialog);
        labelName->setObjectName("labelName");
        labelName->setGeometry(QRect(40, 210, 49, 16));
        labelPhone = new QLabel(RegisterDialog);
        labelPhone->setObjectName("labelPhone");
        labelPhone->setGeometry(QRect(40, 250, 81, 16));
        line = new QFrame(RegisterDialog);
        line->setObjectName("line");
        line->setGeometry(QRect(-10, 30, 451, 20));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        leLogin = new QLineEdit(RegisterDialog);
        leLogin->setObjectName("leLogin");
        leLogin->setGeometry(QRect(150, 60, 191, 22));
        lePassword = new QLineEdit(RegisterDialog);
        lePassword->setObjectName("lePassword");
        lePassword->setGeometry(QRect(150, 110, 191, 22));
        lePassword->setEchoMode(QLineEdit::EchoMode::Password);
        leConfirmPassword = new QLineEdit(RegisterDialog);
        leConfirmPassword->setObjectName("leConfirmPassword");
        leConfirmPassword->setGeometry(QRect(150, 160, 191, 22));
        leConfirmPassword->setEchoMode(QLineEdit::EchoMode::Password);
        leName = new QLineEdit(RegisterDialog);
        leName->setObjectName("leName");
        leName->setGeometry(QRect(150, 210, 191, 22));
        lePhone = new QLineEdit(RegisterDialog);
        lePhone->setObjectName("lePhone");
        lePhone->setGeometry(QRect(150, 250, 191, 22));
        btnRegister = new QPushButton(RegisterDialog);
        btnRegister->setObjectName("btnRegister");
        btnRegister->setGeometry(QRect(40, 300, 151, 24));
        btnCancel = new QPushButton(RegisterDialog);
        btnCancel->setObjectName("btnCancel");
        btnCancel->setGeometry(QRect(210, 300, 75, 24));

        retranslateUi(RegisterDialog);

        QMetaObject::connectSlotsByName(RegisterDialog);
    } // setupUi

    void retranslateUi(QDialog *RegisterDialog)
    {
        RegisterDialog->setWindowTitle(QCoreApplication::translate("RegisterDialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("RegisterDialog", "\320\240\320\265\320\263\320\270\321\201\321\202\321\200\320\260\321\206\320\270\321\217", nullptr));
        labelLogin->setText(QCoreApplication::translate("RegisterDialog", "\320\233\320\276\320\263\320\270\320\275:", nullptr));
        labelPassword->setText(QCoreApplication::translate("RegisterDialog", "\320\237\320\260\321\200\320\276\320\273\321\214:", nullptr));
        labelConfirmPassword->setText(QCoreApplication::translate("RegisterDialog", "\320\237\320\276\320\264\321\202\320\262\320\265\321\200\320\266\320\264\320\265\320\275\320\270\320\265:", nullptr));
        labelName->setText(QCoreApplication::translate("RegisterDialog", "\320\230\320\274\321\217:", nullptr));
        labelPhone->setText(QCoreApplication::translate("RegisterDialog", "\320\242\320\265\320\273\320\265\321\204\320\276\320\275:", nullptr));
        btnRegister->setText(QCoreApplication::translate("RegisterDialog", "\320\227\320\260\321\200\320\265\320\263\320\270\321\201\321\202\321\200\320\270\321\200\320\276\320\262\320\260\321\202\321\214\321\201\321\217", nullptr));
        btnCancel->setText(QCoreApplication::translate("RegisterDialog", "\320\236\321\202\320\274\320\265\320\275\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RegisterDialog: public Ui_RegisterDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGISTER_DIALOG_H
