/********************************************************************************
** Form generated from reading UI file 'user_manager_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_USER_MANAGER_DIALOG_H
#define UI_USER_MANAGER_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_UserManagerDialog
{
public:
    QTableWidget *tableWidget;
    QPushButton *btnRefresh;
    QPushButton *btnEdit;
    QPushButton *btnDelete;
    QPushButton *btnAddBalance;
    QPushButton *pushButton_5;
    QFrame *line;
    QLabel *label;

    void setupUi(QDialog *UserManagerDialog)
    {
        if (UserManagerDialog->objectName().isEmpty())
            UserManagerDialog->setObjectName("UserManagerDialog");
        UserManagerDialog->resize(651, 408);
        tableWidget = new QTableWidget(UserManagerDialog);
        tableWidget->setObjectName("tableWidget");
        tableWidget->setGeometry(QRect(10, 101, 621, 211));
        btnRefresh = new QPushButton(UserManagerDialog);
        btnRefresh->setObjectName("btnRefresh");
        btnRefresh->setGeometry(QRect(40, 350, 75, 24));
        btnEdit = new QPushButton(UserManagerDialog);
        btnEdit->setObjectName("btnEdit");
        btnEdit->setGeometry(QRect(154, 350, 111, 24));
        btnDelete = new QPushButton(UserManagerDialog);
        btnDelete->setObjectName("btnDelete");
        btnDelete->setGeometry(QRect(300, 350, 75, 24));
        btnAddBalance = new QPushButton(UserManagerDialog);
        btnAddBalance->setObjectName("btnAddBalance");
        btnAddBalance->setGeometry(QRect(400, 350, 121, 24));
        pushButton_5 = new QPushButton(UserManagerDialog);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setGeometry(QRect(540, 350, 75, 24));
        line = new QFrame(UserManagerDialog);
        line->setObjectName("line");
        line->setGeometry(QRect(-10, 320, 671, 20));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        label = new QLabel(UserManagerDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(180, 40, 271, 16));
        QFont font;
        font.setPointSize(14);
        font.setBold(true);
        label->setFont(font);

        retranslateUi(UserManagerDialog);

        QMetaObject::connectSlotsByName(UserManagerDialog);
    } // setupUi

    void retranslateUi(QDialog *UserManagerDialog)
    {
        UserManagerDialog->setWindowTitle(QCoreApplication::translate("UserManagerDialog", "Dialog", nullptr));
        btnRefresh->setText(QCoreApplication::translate("UserManagerDialog", "\320\236\320\261\320\275\320\276\320\262\320\270\321\202\321\214", nullptr));
        btnEdit->setText(QCoreApplication::translate("UserManagerDialog", "\320\240\320\265\320\264\320\260\320\272\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214", nullptr));
        btnDelete->setText(QCoreApplication::translate("UserManagerDialog", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
        btnAddBalance->setText(QCoreApplication::translate("UserManagerDialog", "\320\237\320\276\320\277\320\276\320\273\320\275\320\270\321\202\321\214 \320\261\320\260\320\273\320\260\320\275\321\201", nullptr));
        pushButton_5->setText(QCoreApplication::translate("UserManagerDialog", "\320\227\320\260\320\272\321\200\321\213\321\202\321\214", nullptr));
        label->setText(QCoreApplication::translate("UserManagerDialog", "\320\243\320\277\321\200\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \320\277\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\321\217\320\274\320\270", nullptr));
    } // retranslateUi

};

namespace Ui {
    class UserManagerDialog: public Ui_UserManagerDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_USER_MANAGER_DIALOG_H
