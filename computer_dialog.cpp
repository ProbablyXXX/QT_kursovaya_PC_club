#include "computer_dialog.h"
#include "ui_computer_dialog.h"
#include "managers/datamanager.h"
#include <QMessageBox>

ComputerDialog::ComputerDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ComputerDialog)
    , m_editComputer(nullptr)
{
    ui->setupUi(this);
    loadStatuses();
    clearInputs();
}

ComputerDialog::ComputerDialog(Computer* computer, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ComputerDialog)
    , m_editComputer(computer)
{
    ui->setupUi(this);
    loadStatuses();

    ui->leNumber->setText(QString::number(computer->getNumber()));
    ui->leSpecs->setText(computer->getSpecs());

    int index = ui->cbStatus->findData(computer->getStatus());
    if (index >= 0) {
        ui->cbStatus->setCurrentIndex(index);
    }

    setWindowTitle("Редактирование компьютера");
}

ComputerDialog::~ComputerDialog()
{
    delete ui;
}

void ComputerDialog::loadStatuses()
{
    ui->cbStatus->clear();
    ui->cbStatus->addItem("Свободен", StatusFree);
    ui->cbStatus->addItem("Занят", StatusOccupied);
    ui->cbStatus->addItem("Сломан", StatusBroken);
}

void ComputerDialog::clearInputs()
{
    ui->leNumber->clear();
    ui->leSpecs->clear();
    ui->cbStatus->setCurrentIndex(0);
}

bool ComputerDialog::isNumberUnique(int number, int excludeId)
{
    QList<Computer> computers = DataManager::getInstance().getComputers();
    for (const Computer& computer : computers) {
        if (computer.getNumber() == number && computer.getId() != excludeId) {
            return false;
        }
    }
    return true;
}

void ComputerDialog::on_btnSave_clicked()
{
    QString numberStr = ui->leNumber->text().trimmed();
    if (numberStr.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите номер компьютера");
        return;
    }

    bool ok;
    int number = numberStr.toInt(&ok);
    if (!ok || number <= 0) {
        QMessageBox::warning(this, "Ошибка", "Номер компьютера должен быть положительным числом");
        return;
    }

    // Проверка уникальности номера
    int excludeId = m_editComputer ? m_editComputer->getId() : -1;
    if (!isNumberUnique(number, excludeId)) {
        QMessageBox::warning(this, "Ошибка", "Компьютер с таким номером уже существует");
        return;
    }

    QString specs = ui->leSpecs->text().trimmed();
    if (specs.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите характеристики компьютера");
        return;
    }

    ComputerStatus status = static_cast<ComputerStatus>(ui->cbStatus->currentData().toInt());

    if (m_editComputer) {
        m_editComputer->setNumber(number);
        m_editComputer->setSpecs(specs);
        m_editComputer->setStatus(status);
        DataManager::getInstance().updateComputer(*m_editComputer);
        QMessageBox::information(this, "Успех", "Компьютер обновлен");
    } else {
        int newId = DataManager::getInstance().getNextComputerId();
        Computer newComputer(newId, number, specs, status);
        DataManager::getInstance().addComputer(newComputer);
        QMessageBox::information(this, "Успех", "Компьютер добавлен");
    }

    DataManager::getInstance().saveData("data.json");
    accept();
}

void ComputerDialog::on_btnCancel_clicked()
{
    reject();
}