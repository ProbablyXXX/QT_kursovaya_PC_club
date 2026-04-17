#include "user_manager_dialog.h"
#include "ui_user_manager_dialog.h"
#include "managers/datamanager.h"
#include <QMessageBox>
#include <QInputDialog>

UserManagerDialog::UserManagerDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::UserManagerDialog)
{
    ui->setupUi(this);
    loadUsers();
}

UserManagerDialog::~UserManagerDialog()
{
    delete ui;
}

void UserManagerDialog::loadUsers()
{
    ui->tableWidget->clear();
    ui->tableWidget->setColumnCount(6);
    ui->tableWidget->setHorizontalHeaderLabels(QStringList()
                                               << "ID" << "Логин" << "Имя" << "Телефон" << "Роль" << "Баланс");

    QList<User> users = DataManager::getInstance().getUsers();
    ui->tableWidget->setRowCount(users.size());

    for (int i = 0; i < users.size(); ++i) {
        User user = users[i];
        ui->tableWidget->setItem(i, 0, new QTableWidgetItem(QString::number(user.getId())));
        ui->tableWidget->setItem(i, 1, new QTableWidgetItem(user.getLogin()));
        ui->tableWidget->setItem(i, 2, new QTableWidgetItem(user.getName()));
        ui->tableWidget->setItem(i, 3, new QTableWidgetItem(user.getPhone()));
        ui->tableWidget->setItem(i, 4, new QTableWidgetItem(user.getRoleString()));
        ui->tableWidget->setItem(i, 5, new QTableWidgetItem(QString::number(user.getBalance())));
    }

    ui->tableWidget->resizeColumnsToContents();
}

void UserManagerDialog::on_btnRefresh_clicked()
{
    loadUsers();
}

void UserManagerDialog::on_btnEdit_clicked()
{
    int row = ui->tableWidget->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "Ошибка", "Выберите пользователя для редактирования");
        return;
    }

    int userId = ui->tableWidget->item(row, 0)->text().toInt();
    editUser(userId);
}

void UserManagerDialog::editUser(int userId)
{
    User* user = DataManager::getInstance().findUserById(userId);
    if (!user) return;

    bool ok;

    // Редактирование логина
    QString newLogin = QInputDialog::getText(this, "Редактирование",
                                             "Логин:", QLineEdit::Normal, user->getLogin(), &ok);
    if (ok && !newLogin.isEmpty()) {
        // Проверка, что логин не занят другим пользователем
        User* existingUser = DataManager::getInstance().findUserByLogin(newLogin);
        if (existingUser && existingUser->getId() != userId) {
            QMessageBox::warning(this, "Ошибка", "Пользователь с таким логином уже существует");
            return;
        }
        user->setLogin(newLogin);
    }

    // Редактирование пароля
    QString newPassword = QInputDialog::getText(this, "Редактирование",
                                                "Пароль:", QLineEdit::Normal, user->getPassword(), &ok);
    if (ok && !newPassword.isEmpty()) {
        user->setPassword(newPassword);
    }

    // Редактирование имени
    QString newName = QInputDialog::getText(this, "Редактирование",
                                            "Имя пользователя:", QLineEdit::Normal, user->getName(), &ok);
    if (ok && !newName.isEmpty()) {
        user->setName(newName);
    }

    // Редактирование телефона
    QString newPhone = QInputDialog::getText(this, "Редактирование",
                                             "Телефон:", QLineEdit::Normal, user->getPhone(), &ok);
    if (ok && !newPhone.isEmpty()) {
        user->setPhone(newPhone);
    }

    DataManager::getInstance().updateUser(*user);
    DataManager::getInstance().saveData("data.json");
    loadUsers();
    QMessageBox::information(this, "Успех", "Данные пользователя обновлены");
}

void UserManagerDialog::on_btnDelete_clicked()
{
    int row = ui->tableWidget->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "Ошибка", "Выберите пользователя для удаления");
        return;
    }

    int userId = ui->tableWidget->item(row, 0)->text().toInt();
    QString userName = ui->tableWidget->item(row, 2)->text();

    QMessageBox::StandardButton reply = QMessageBox::question(this, "Подтверждение",
                                                              QString("Удалить пользователя '%1'?").arg(userName),
                                                              QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        deleteUser(userId);
    }
}

void UserManagerDialog::deleteUser(int userId)
{
    DataManager::getInstance().deleteUser(userId);
    DataManager::getInstance().saveData("data.json");
    loadUsers();
    QMessageBox::information(this, "Успех", "Пользователь удален");
}

void UserManagerDialog::on_btnAddBalance_clicked()
{
    int row = ui->tableWidget->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "Ошибка", "Выберите пользователя");
        return;
    }

    int userId = ui->tableWidget->item(row, 0)->text().toInt();
    addBalance(userId);
}

void UserManagerDialog::addBalance(int userId)
{
    User* user = DataManager::getInstance().findUserById(userId);
    if (!user) return;

    bool ok;
    double amount = QInputDialog::getDouble(this, "Пополнение баланса",
                                            QString("Пополнить баланс пользователя '%1':").arg(user->getName()),
                                            100, 1, 100000, 1, &ok);

    if (ok && amount > 0) {
        user->setBalance(user->getBalance() + amount);
        DataManager::getInstance().updateUser(*user);
        DataManager::getInstance().saveData("data.json");
        loadUsers();
        QMessageBox::information(this, "Успех",
                                 QString("Баланс пополнен на %1 руб.").arg(amount));
    }
}

void UserManagerDialog::on_btnClose_clicked()
{
    accept();
}

void UserManagerDialog::on_tableWidget_itemDoubleClicked(QTableWidgetItem *item)
{
    Q_UNUSED(item);
    on_btnEdit_clicked();
}