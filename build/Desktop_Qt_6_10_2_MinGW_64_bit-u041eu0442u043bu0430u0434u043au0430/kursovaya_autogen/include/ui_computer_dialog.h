/********************************************************************************
** Form generated from reading UI file 'computer_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_COMPUTER_DIALOG_H
#define UI_COMPUTER_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_ComputerDialog
{
public:
    QLabel *label;
    QLabel *labelNumber;
    QLineEdit *leNumber;
    QLabel *labelSpecs;
    QLineEdit *leSpecs;
    QLabel *labelStatus;
    QComboBox *cbStatus;
    QPushButton *btnSave;
    QPushButton *btnCancel;

    void setupUi(QDialog *ComputerDialog)
    {
        if (ComputerDialog->objectName().isEmpty())
            ComputerDialog->setObjectName("ComputerDialog");
        ComputerDialog->resize(300, 400);
        ComputerDialog->setMinimumSize(QSize(300, 400));
        ComputerDialog->setMaximumSize(QSize(300, 400));
        label = new QLabel(ComputerDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 10, 271, 51));
        QFont font;
        font.setPointSize(14);
        font.setBold(true);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8(""));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        labelNumber = new QLabel(ComputerDialog);
        labelNumber->setObjectName("labelNumber");
        labelNumber->setGeometry(QRect(30, 80, 49, 16));
        leNumber = new QLineEdit(ComputerDialog);
        leNumber->setObjectName("leNumber");
        leNumber->setGeometry(QRect(130, 80, 113, 22));
        labelSpecs = new QLabel(ComputerDialog);
        labelSpecs->setObjectName("labelSpecs");
        labelSpecs->setGeometry(QRect(30, 130, 91, 16));
        leSpecs = new QLineEdit(ComputerDialog);
        leSpecs->setObjectName("leSpecs");
        leSpecs->setGeometry(QRect(130, 130, 113, 22));
        labelStatus = new QLabel(ComputerDialog);
        labelStatus->setObjectName("labelStatus");
        labelStatus->setGeometry(QRect(30, 180, 91, 16));
        cbStatus = new QComboBox(ComputerDialog);
        cbStatus->setObjectName("cbStatus");
        cbStatus->setGeometry(QRect(130, 180, 111, 22));
        btnSave = new QPushButton(ComputerDialog);
        btnSave->setObjectName("btnSave");
        btnSave->setGeometry(QRect(30, 260, 75, 24));
        btnCancel = new QPushButton(ComputerDialog);
        btnCancel->setObjectName("btnCancel");
        btnCancel->setGeometry(QRect(170, 260, 75, 24));

        retranslateUi(ComputerDialog);

        QMetaObject::connectSlotsByName(ComputerDialog);
    } // setupUi

    void retranslateUi(QDialog *ComputerDialog)
    {
        ComputerDialog->setWindowTitle(QCoreApplication::translate("ComputerDialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("ComputerDialog", "\320\243\320\277\321\200\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \320\272\320\276\320\274\320\277\321\214\321\216\321\202\320\265\321\200\320\260\320\274\320\270", nullptr));
        labelNumber->setText(QCoreApplication::translate("ComputerDialog", "\342\204\226 \320\237\320\232", nullptr));
        labelSpecs->setText(QCoreApplication::translate("ComputerDialog", "\320\245\320\260\321\200\320\260\320\272\321\202\320\265\321\200\320\270\321\201\321\202\320\270\320\272\320\270", nullptr));
        labelStatus->setText(QCoreApplication::translate("ComputerDialog", "\320\241\321\202\320\260\321\202\321\203\321\201", nullptr));
        btnSave->setText(QCoreApplication::translate("ComputerDialog", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
        btnCancel->setText(QCoreApplication::translate("ComputerDialog", "\320\236\321\202\320\274\320\265\320\275\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ComputerDialog: public Ui_ComputerDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_COMPUTER_DIALOG_H
