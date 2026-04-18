/********************************************************************************
** Form generated from reading UI file 'tariff_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TARIFF_DIALOG_H
#define UI_TARIFF_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_TariffDialog
{
public:
    QLabel *label;
    QLabel *labelName;
    QLineEdit *leName;
    QLabel *label_2;
    QDoubleSpinBox *dsbPrice;
    QLabel *label_3;
    QTextEdit *teDescription;
    QPushButton *btnSave;
    QPushButton *btnCancel;
    QLabel *labelDiscount;
    QDoubleSpinBox *dsbDiscount;

    void setupUi(QDialog *TariffDialog)
    {
        if (TariffDialog->objectName().isEmpty())
            TariffDialog->setObjectName("TariffDialog");
        TariffDialog->resize(450, 350);
        TariffDialog->setMinimumSize(QSize(450, 350));
        TariffDialog->setMaximumSize(QSize(450, 350));
        label = new QLabel(TariffDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(100, 10, 241, 51));
        QFont font;
        font.setPointSize(14);
        font.setWeight(QFont::Light);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        labelName = new QLabel(TariffDialog);
        labelName->setObjectName("labelName");
        labelName->setGeometry(QRect(60, 70, 121, 16));
        leName = new QLineEdit(TariffDialog);
        leName->setObjectName("leName");
        leName->setGeometry(QRect(180, 70, 241, 22));
        label_2 = new QLabel(TariffDialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(60, 120, 91, 16));
        dsbPrice = new QDoubleSpinBox(TariffDialog);
        dsbPrice->setObjectName("dsbPrice");
        dsbPrice->setGeometry(QRect(180, 120, 111, 22));
        dsbPrice->setMinimum(1.000000000000000);
        dsbPrice->setMaximum(10000.000000000000000);
        label_3 = new QLabel(TariffDialog);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(60, 170, 101, 20));
        teDescription = new QTextEdit(TariffDialog);
        teDescription->setObjectName("teDescription");
        teDescription->setGeometry(QRect(170, 170, 251, 51));
        teDescription->setMaximumSize(QSize(16777215, 100));
        btnSave = new QPushButton(TariffDialog);
        btnSave->setObjectName("btnSave");
        btnSave->setGeometry(QRect(70, 300, 75, 24));
        btnCancel = new QPushButton(TariffDialog);
        btnCancel->setObjectName("btnCancel");
        btnCancel->setGeometry(QRect(250, 300, 75, 24));
        labelDiscount = new QLabel(TariffDialog);
        labelDiscount->setObjectName("labelDiscount");
        labelDiscount->setGeometry(QRect(58, 250, 61, 20));
        dsbDiscount = new QDoubleSpinBox(TariffDialog);
        dsbDiscount->setObjectName("dsbDiscount");
        dsbDiscount->setGeometry(QRect(170, 250, 241, 22));

        retranslateUi(TariffDialog);

        QMetaObject::connectSlotsByName(TariffDialog);
    } // setupUi

    void retranslateUi(QDialog *TariffDialog)
    {
        TariffDialog->setWindowTitle(QCoreApplication::translate("TariffDialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("TariffDialog", "\320\243\320\277\321\200\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \321\202\320\260\321\200\320\270\321\204\320\260\320\274\320\270", nullptr));
        labelName->setText(QCoreApplication::translate("TariffDialog", "\320\235\320\260\320\267\320\262\320\260\320\275\320\270\320\265 \321\202\320\260\321\200\320\270\321\204\320\260:", nullptr));
        leName->setText(QString());
        label_2->setText(QCoreApplication::translate("TariffDialog", "\320\246\320\265\320\275\320\260 (\321\200\321\203\320\261/\321\207\320\260\321\201):", nullptr));
        dsbPrice->setPrefix(QCoreApplication::translate("TariffDialog", "\342\202\275 ", nullptr));
        label_3->setText(QCoreApplication::translate("TariffDialog", "\320\236\320\277\320\270\321\201\320\260\320\275\320\270\320\265", nullptr));
        btnSave->setText(QCoreApplication::translate("TariffDialog", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
        btnCancel->setText(QCoreApplication::translate("TariffDialog", "\320\236\321\202\320\274\320\265\320\275\320\260", nullptr));
        labelDiscount->setText(QCoreApplication::translate("TariffDialog", "\320\241\320\272\320\270\320\264\320\272\320\260 %", nullptr));
        dsbDiscount->setSuffix(QCoreApplication::translate("TariffDialog", "%", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TariffDialog: public Ui_TariffDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TARIFF_DIALOG_H
