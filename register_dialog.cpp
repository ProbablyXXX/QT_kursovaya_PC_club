#include "register_dialog.h"
#include "ui_register_dialog.h"
#include "managers/datamanager.h"
#include <QMessageBox>

RegisterDialog::RegisterDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::RegisterDialog)
{
    ui->setupUi(this);

    // Настройка полей пароля
    ui->lePassword->setEchoMode(QLineEdit::Password);
    ui->leConfirmPassword->setEchoMode(QLineEdit::Password);
}

RegisterDialog::~RegisterDialog()
{
    delete ui;
}

bool RegisterDialog::validateInput()
{
    // Проверка логина
    QString login = ui->leLogin->text().trimmed();
    if (login.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите логин");
        return false;
    }

    if (login.length() < 3) {
        QMessageBox::warning(this, "Ошибка", "Логин должен содержать не менее 3 символов");
        return false;
    }

    // Проверка, существует ли уже такой логин
    if (DataManager::getInstance().findUserByLogin(login)) {
        QMessageBox::warning(this, "Ошибка", "Пользователь с таким логином уже существует");
        return false;
    }

    // Проверка пароля
    QString password = ui->lePassword->text();
    if (password.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите пароль");
        return false;
    }

    if (password.length() < 3) {
        QMessageBox::warning(this, "Ошибка", "Пароль должен содержать не менее 3 символов");
        return false;
    }

    // Проверка подтверждения пароля
    QString confirmPassword = ui->leConfirmPassword->text();
    if (password != confirmPassword) {
        QMessageBox::warning(this, "Ошибка", "Пароли не совпадают");
        return false;
    }

    // Проверка имени
    QString name = ui->leName->text().trimmed();
    if (name.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите имя");
        return false;
    }

    // Проверка телефона
    QString phone = ui->lePhone->text().trimmed();
    if (phone.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите номер телефона");
        return false;
    }

    return true;
}

void RegisterDialog::on_btnRegister_clicked()
{
    if (!validateInput()) {
        return;
    }

    // Создаем нового пользователя
    int newId = DataManager::getInstance().getNextUserId();
    QString login = ui->leLogin->text().trimmed();
    QString password = ui->lePassword->text();
    QString name = ui->leName->text().trimmed();
    QString phone = ui->lePhone->text().trimmed();

    User newUser(newId, login, password, name, phone, RoleClient);

    DataManager::getInstance().addUser(newUser);
    DataManager::getInstance().saveData("data.json");

    m_registeredLogin = login;

    QMessageBox::information(this, "Успех", "Регистрация успешно завершена!");

    accept();
}

void RegisterDialog::on_btnCancel_clicked()
{
    reject();
}