/********************************************************************************
** Form generated from reading UI file 'session_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SESSION_DIALOG_H
#define UI_SESSION_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateTimeEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_SessionDialog
{
public:
    QLabel *label;
    QLabel *labelComputer;
    QLabel *labelTariff;
    QLabel *labelStart;
    QLabel *labelEnd;
    QLabel *labelTotal;
    QComboBox *cbComputer;
    QComboBox *cbTariff;
    QDateTimeEdit *dteStart;
    QDateTimeEdit *dteEnd;
    QLabel *lblTotalPrice;
    QPushButton *btnBook;
    QPushButton *btnCancel;

    void setupUi(QDialog *SessionDialog)
    {
        if (SessionDialog->objectName().isEmpty())
            SessionDialog->setObjectName("SessionDialog");
        SessionDialog->resize(450, 400);
        SessionDialog->setMinimumSize(QSize(450, 400));
        SessionDialog->setMaximumSize(QSize(450, 400));
        QFont font;
        font.setBold(true);
        SessionDialog->setFont(font);
        SessionDialog->setStyleSheet(QString::fromUtf8("\320\277"));
        label = new QLabel(SessionDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(90, 20, 301, 21));
        QFont font1;
        font1.setPointSize(14);
        font1.setBold(true);
        label->setFont(font1);
        labelComputer = new QLabel(SessionDialog);
        labelComputer->setObjectName("labelComputer");
        labelComputer->setGeometry(QRect(60, 70, 91, 16));
        labelTariff = new QLabel(SessionDialog);
        labelTariff->setObjectName("labelTariff");
        labelTariff->setGeometry(QRect(60, 110, 121, 16));
        labelStart = new QLabel(SessionDialog);
        labelStart->setObjectName("labelStart");
        labelStart->setGeometry(QRect(60, 150, 91, 16));
        labelEnd = new QLabel(SessionDialog);
        labelEnd->setObjectName("labelEnd");
        labelEnd->setGeometry(QRect(60, 190, 121, 16));
        labelTotal = new QLabel(SessionDialog);
        labelTotal->setObjectName("labelTotal");
        labelTotal->setGeometry(QRect(60, 260, 121, 16));
        labelTotal->setFont(font);
        cbComputer = new QComboBox(SessionDialog);
        cbComputer->setObjectName("cbComputer");
        cbComputer->setGeometry(QRect(170, 70, 261, 22));
        cbTariff = new QComboBox(SessionDialog);
        cbTariff->setObjectName("cbTariff");
        cbTariff->setGeometry(QRect(170, 110, 261, 22));
        dteStart = new QDateTimeEdit(SessionDialog);
        dteStart->setObjectName("dteStart");
        dteStart->setGeometry(QRect(170, 150, 261, 22));
        dteStart->setCalendarPopup(true);
        dteEnd = new QDateTimeEdit(SessionDialog);
        dteEnd->setObjectName("dteEnd");
        dteEnd->setGeometry(QRect(170, 190, 261, 22));
        dteEnd->setCalendarPopup(true);
        lblTotalPrice = new QLabel(SessionDialog);
        lblTotalPrice->setObjectName("lblTotalPrice");
        lblTotalPrice->setGeometry(QRect(140, 260, 221, 16));
        lblTotalPrice->setStyleSheet(QString::fromUtf8("color: green;"));
        btnBook = new QPushButton(SessionDialog);
        btnBook->setObjectName("btnBook");
        btnBook->setGeometry(QRect(70, 320, 121, 24));
        btnCancel = new QPushButton(SessionDialog);
        btnCancel->setObjectName("btnCancel");
        btnCancel->setGeometry(QRect(280, 320, 75, 24));

        retranslateUi(SessionDialog);

        QMetaObject::connectSlotsByName(SessionDialog);
    } // setupUi

    void retranslateUi(QDialog *SessionDialog)
    {
        SessionDialog->setWindowTitle(QCoreApplication::translate("SessionDialog", "\320\221\321\200\320\276\320\275\320\270\321\200\320\276\320\262\320\260\320\275\320\270\320\265 \321\201\320\265\321\201\321\201\320\270\320\270", nullptr));
        label->setText(QCoreApplication::translate("SessionDialog", "\320\221\321\200\320\276\320\275\320\270\321\200\320\276\320\262\320\260\320\275\320\270\320\265 \320\272\320\276\320\274\320\277\321\214\321\216\321\202\320\265\321\200\320\260", nullptr));
        labelComputer->setText(QCoreApplication::translate("SessionDialog", "\320\222\321\213\320\261\320\265\321\200\320\270\321\202\320\265 \320\237\320\232:", nullptr));
        labelTariff->setText(QCoreApplication::translate("SessionDialog", "\320\222\321\213\320\261\320\265\321\200\320\270\321\202\320\265 \321\202\320\260\321\200\320\270\321\204:", nullptr));
        labelStart->setText(QCoreApplication::translate("SessionDialog", "\320\222\321\200\320\265\320\274\321\217 \320\275\320\260\321\207\320\260\320\273\320\260:", nullptr));
        labelEnd->setText(QCoreApplication::translate("SessionDialog", "\320\222\321\200\320\265\320\274\321\217 \320\276\320\272\320\276\320\275\321\207\320\260\320\275\320\270\321\217:", nullptr));
        labelTotal->setText(QCoreApplication::translate("SessionDialog", "\320\230\321\202\320\276\320\263\320\276:", nullptr));
        lblTotalPrice->setText(QCoreApplication::translate("SessionDialog", "0 \321\200\321\203\320\261.", nullptr));
        btnBook->setText(QCoreApplication::translate("SessionDialog", "\320\227\320\260\320\261\321\200\320\276\320\275\320\270\321\200\320\276\320\262\320\260\321\202\321\214", nullptr));
        btnCancel->setText(QCoreApplication::translate("SessionDialog", "\320\236\321\202\320\274\320\265\320\275\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SessionDialog: public Ui_SessionDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SESSION_DIALOG_H
