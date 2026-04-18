#include "tariff_dialog.h"
#include "ui_tariff_dialog.h"
#include "managers/datamanager.h"
#include <QMessageBox>

TariffDialog::TariffDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TariffDialog)
    , m_editTariff(nullptr)
{
    ui->setupUi(this);
    clearInputs();
}

TariffDialog::TariffDialog(Tariff* tariff, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TariffDialog)
    , m_editTariff(tariff)
{
    ui->setupUi(this);

    ui->leName->setText(tariff->getName());
    ui->dsbPrice->setValue(tariff->getPricePerHour());
    ui->teDescription->setPlainText(tariff->getDescription());
    ui->dsbDiscount->setValue(tariff->getDiscount());  // ← добавить

    setWindowTitle("Редактирование тарифа");
}

TariffDialog::~TariffDialog()
{
    delete ui;
}

void TariffDialog::clearInputs()
{
    ui->leName->clear();
    ui->dsbPrice->setValue(100);
    ui->teDescription->clear();
    ui->dsbDiscount->setValue(0);  // ← добавить
}

void TariffDialog::on_btnSave_clicked()
{
    QString name = ui->leName->text().trimmed();
    if (name.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите название тарифа");
        return;
    }

    double price = ui->dsbPrice->value();
    if (price <= 0) {
        QMessageBox::warning(this, "Ошибка", "Цена должна быть больше 0");
        return;
    }

    QString description = ui->teDescription->toPlainText().trimmed();
    double discount = ui->dsbDiscount->value();  // ← добавить

    if (m_editTariff) {
        m_editTariff->setName(name);
        m_editTariff->setPricePerHour(price);
        m_editTariff->setDescription(description);
        m_editTariff->setDiscount(discount);  // ← добавить
        DataManager::getInstance().updateTariff(*m_editTariff);
        QMessageBox::information(this, "Успех", "Тариф обновлен");
    } else {
        int newId = DataManager::getInstance().getNextTariffId();
        Tariff newTariff(newId, name, price, description, discount);
        DataManager::getInstance().addTariff(newTariff);
        QMessageBox::information(this, "Успех", "Тариф добавлен");
    }

    DataManager::getInstance().saveData("data.json");
    accept();
}

void TariffDialog::on_btnCancel_clicked()
{
    reject();
}