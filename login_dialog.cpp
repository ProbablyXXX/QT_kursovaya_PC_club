#include "login_dialog.h"
#include "ui_login_dialog.h"
#include "register_dialog.h"
#include "computerclub.h"
#include "managers/datamanager.h"
#include <QMessageBox>

LoginDialog::LoginDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::LoginDialog)
{
    ui->setupUi(this);

    // Настройка парольного поля
    ui->lePassword->setEchoMode(QLineEdit::Password);
}

LoginDialog::~LoginDialog()
{
    delete ui;
}

void LoginDialog::on_btnLogin_clicked()
{
    QString login = ui->leLogin->text().trimmed();
    QString password = ui->lePassword->text();

    if (login.isEmpty() || password.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите логин и пароль");
        return;
    }

    User* user = DataManager::getInstance().findUserByLogin(login);

    if (!user) {
        QMessageBox::warning(this, "Ошибка", "Пользователь не найден");
        return;
    }

    if (user->getPassword() != password) {
        QMessageBox::warning(this, "Ошибка", "Неверный пароль");
        return;
    }

    // Вход выполнен успешно
    accept();

    // Создаем и показываем главное окно
    ComputerClub *computerClub = new ComputerClub(user);
    computerClub->show();
    if (user && user->getPassword() == password) {
        m_lastLogin = login;  // ← добавить эту строку
        accept();
    }
}

void LoginDialog::on_btnRegister_clicked()
{
    RegisterDialog registerDialog(this);
    if (registerDialog.exec() == QDialog::Accepted) {
        // После регистрации можно автоматически заполнить логин
        ui->leLogin->setText(registerDialog.getRegisteredLogin());
    }
}

void LoginDialog::on_btnCancel_clicked()
{
    reject();
}