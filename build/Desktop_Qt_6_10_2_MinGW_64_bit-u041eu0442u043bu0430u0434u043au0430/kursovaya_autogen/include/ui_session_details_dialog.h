/********************************************************************************
** Form generated from reading UI file 'session_details_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SESSION_DETAILS_DIALOG_H
#define UI_SESSION_DETAILS_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_SessionDetailsDialog
{
public:
    QLabel *labelID;
    QLabel *lblSessionId;
    QLabel *labelClientName;
    QLabel *lblClientName;
    QLabel *labelComputer;
    QLabel *labelTariff;
    QLabel *labelcena;
    QLabel *labelskidka;
    QLabel *labelNachalo;
    QLabel *labelOkonchanie;
    QLabel *labelStoimost;
    QLabel *labelStatus;
    QLabel *labelRemainingTime;
    QLabel *lblComputer;
    QLabel *lblTariff;
    QLabel *lblTariffPrice;
    QLabel *lblDiscount;
    QLabel *lblStartTime;
    QLabel *lblEndTime;
    QLabel *lblTotalPrice;
    QLabel *lblStatus;
    QLabel *lblRemainingTime;
    QPushButton *btnExtend;
    QPushButton *btnClose;
    QPushButton *btnStartSession;

    void setupUi(QDialog *SessionDetailsDialog)
    {
        if (SessionDetailsDialog->objectName().isEmpty())
            SessionDetailsDialog->setObjectName("SessionDetailsDialog");
        SessionDetailsDialog->resize(400, 600);
        SessionDetailsDialog->setMinimumSize(QSize(400, 600));
        labelID = new QLabel(SessionDetailsDialog);
        labelID->setObjectName("labelID");
        labelID->setGeometry(QRect(50, 50, 81, 16));
        lblSessionId = new QLabel(SessionDetailsDialog);
        lblSessionId->setObjectName("lblSessionId");
        lblSessionId->setGeometry(QRect(210, 50, 151, 16));
        labelClientName = new QLabel(SessionDetailsDialog);
        labelClientName->setObjectName("labelClientName");
        labelClientName->setGeometry(QRect(50, 100, 81, 16));
        lblClientName = new QLabel(SessionDetailsDialog);
        lblClientName->setObjectName("lblClientName");
        lblClientName->setGeometry(QRect(210, 100, 151, 16));
        labelComputer = new QLabel(SessionDetailsDialog);
        labelComputer->setObjectName("labelComputer");
        labelComputer->setGeometry(QRect(50, 140, 81, 16));
        labelTariff = new QLabel(SessionDetailsDialog);
        labelTariff->setObjectName("labelTariff");
        labelTariff->setGeometry(QRect(50, 180, 81, 16));
        labelcena = new QLabel(SessionDetailsDialog);
        labelcena->setObjectName("labelcena");
        labelcena->setGeometry(QRect(50, 210, 81, 16));
        labelskidka = new QLabel(SessionDetailsDialog);
        labelskidka->setObjectName("labelskidka");
        labelskidka->setGeometry(QRect(50, 240, 81, 16));
        labelNachalo = new QLabel(SessionDetailsDialog);
        labelNachalo->setObjectName("labelNachalo");
        labelNachalo->setGeometry(QRect(50, 290, 81, 16));
        labelOkonchanie = new QLabel(SessionDetailsDialog);
        labelOkonchanie->setObjectName("labelOkonchanie");
        labelOkonchanie->setGeometry(QRect(50, 320, 81, 16));
        labelStoimost = new QLabel(SessionDetailsDialog);
        labelStoimost->setObjectName("labelStoimost");
        labelStoimost->setGeometry(QRect(50, 370, 81, 16));
        labelStatus = new QLabel(SessionDetailsDialog);
        labelStatus->setObjectName("labelStatus");
        labelStatus->setGeometry(QRect(50, 410, 81, 16));
        labelRemainingTime = new QLabel(SessionDetailsDialog);
        labelRemainingTime->setObjectName("labelRemainingTime");
        labelRemainingTime->setGeometry(QRect(50, 450, 121, 16));
        lblComputer = new QLabel(SessionDetailsDialog);
        lblComputer->setObjectName("lblComputer");
        lblComputer->setGeometry(QRect(210, 140, 151, 16));
        lblTariff = new QLabel(SessionDetailsDialog);
        lblTariff->setObjectName("lblTariff");
        lblTariff->setGeometry(QRect(210, 180, 151, 16));
        lblTariffPrice = new QLabel(SessionDetailsDialog);
        lblTariffPrice->setObjectName("lblTariffPrice");
        lblTariffPrice->setGeometry(QRect(210, 210, 151, 16));
        lblDiscount = new QLabel(SessionDetailsDialog);
        lblDiscount->setObjectName("lblDiscount");
        lblDiscount->setGeometry(QRect(210, 240, 151, 16));
        lblStartTime = new QLabel(SessionDetailsDialog);
        lblStartTime->setObjectName("lblStartTime");
        lblStartTime->setGeometry(QRect(210, 290, 151, 16));
        lblEndTime = new QLabel(SessionDetailsDialog);
        lblEndTime->setObjectName("lblEndTime");
        lblEndTime->setGeometry(QRect(210, 320, 151, 16));
        lblTotalPrice = new QLabel(SessionDetailsDialog);
        lblTotalPrice->setObjectName("lblTotalPrice");
        lblTotalPrice->setGeometry(QRect(210, 370, 151, 16));
        lblStatus = new QLabel(SessionDetailsDialog);
        lblStatus->setObjectName("lblStatus");
        lblStatus->setGeometry(QRect(210, 410, 151, 16));
        lblRemainingTime = new QLabel(SessionDetailsDialog);
        lblRemainingTime->setObjectName("lblRemainingTime");
        lblRemainingTime->setGeometry(QRect(210, 450, 151, 16));
        btnExtend = new QPushButton(SessionDetailsDialog);
        btnExtend->setObjectName("btnExtend");
        btnExtend->setGeometry(QRect(150, 520, 131, 24));
        btnClose = new QPushButton(SessionDetailsDialog);
        btnClose->setObjectName("btnClose");
        btnClose->setGeometry(QRect(310, 520, 75, 24));
        btnStartSession = new QPushButton(SessionDetailsDialog);
        btnStartSession->setObjectName("btnStartSession");
        btnStartSession->setGeometry(QRect(14, 520, 101, 24));

        retranslateUi(SessionDetailsDialog);

        QMetaObject::connectSlotsByName(SessionDetailsDialog);
    } // setupUi

    void retranslateUi(QDialog *SessionDetailsDialog)
    {
        SessionDetailsDialog->setWindowTitle(QCoreApplication::translate("SessionDetailsDialog", "\320\224\320\265\321\202\320\260\320\273\320\270 \321\201\320\265\321\201\321\201\320\270\320\270", nullptr));
        labelID->setText(QCoreApplication::translate("SessionDetailsDialog", "ID \321\201\320\265\321\201\321\201\320\270\320\270 :", nullptr));
        lblSessionId->setText(QString());
        labelClientName->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\232\320\273\320\270\320\265\320\275\321\202 : ", nullptr));
        lblClientName->setText(QString());
        labelComputer->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\232\320\276\320\274\320\277\321\214\321\216\321\202\320\265\321\200 : ", nullptr));
        labelTariff->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\242\320\260\321\200\320\270\321\204 :", nullptr));
        labelcena->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\246\320\265\320\275\320\260 :", nullptr));
        labelskidka->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\241\320\272\320\270\320\264\320\272\320\260 : ", nullptr));
        labelNachalo->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\235\320\260\321\207\320\260\320\273\320\276 :", nullptr));
        labelOkonchanie->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\236\320\272\320\276\320\275\321\207\320\260\320\275\320\270\320\265 : ", nullptr));
        labelStoimost->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\241\321\202\320\276\320\270\320\274\320\276\321\201\321\202\321\214 :", nullptr));
        labelStatus->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\241\321\202\320\260\321\202\321\203\321\201 :", nullptr));
        labelRemainingTime->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\236\321\201\321\202\320\260\320\273\320\276\321\201\321\214 \320\262\321\200\320\265\320\274\320\265\320\275\320\270 :", nullptr));
        lblComputer->setText(QString());
        lblTariff->setText(QString());
        lblTariffPrice->setText(QString());
        lblDiscount->setText(QString());
        lblStartTime->setText(QString());
        lblEndTime->setText(QString());
        lblTotalPrice->setText(QString());
        lblStatus->setText(QString());
        lblRemainingTime->setText(QString());
        btnExtend->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\237\321\200\320\276\320\264\320\273\320\270\321\202\321\214 \321\201\320\265\321\201\321\201\320\270\321\216", nullptr));
        btnClose->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\227\320\260\320\272\321\200\321\213\321\202\321\214", nullptr));
        btnStartSession->setText(QCoreApplication::translate("SessionDetailsDialog", "\320\235\320\260\321\207\320\260\321\202\321\214 \321\201\320\265\321\201\321\201\320\270\321\216", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SessionDetailsDialog: public Ui_SessionDetailsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SESSION_DETAILS_DIALOG_H
