#ifndef TARIFF_DIALOG_H
#define TARIFF_DIALOG_H

#include <QDialog>
#include "models/tariff.h"

namespace Ui {
class TariffDialog;
}

class TariffDialog : public QDialog
{
    Q_OBJECT

public:
    explicit TariffDialog(QWidget *parent = nullptr);
    explicit TariffDialog(Tariff* tariff, QWidget *parent = nullptr); // Для редактирования
    ~TariffDialog();

private slots:
    void on_btnSave_clicked();
    void on_btnCancel_clicked();

private:
    void clearInputs();

    Ui::TariffDialog *ui;
    Tariff* m_editTariff; // nullptr если создание нового
};

#endif // TARIFF_DIALOG_H