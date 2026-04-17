#include <QApplication>
#include <QMessageBox>
#include "login_dialog.h"
#include "managers/datamanager.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    a.setApplicationName("Компьютерный клуб");
    a.setApplicationVersion("1.0");

    // Загружаем данные из JSON файла
    DataManager::getInstance().loadData("data.json");

    // Показываем диалог входа
    LoginDialog login;

    if (login.exec() == QDialog::Accepted) {
        // Вход выполнен успешно - запускаем главное окно
        return a.exec();
    }

    // Сохраняем данные при выходе
    DataManager::getInstance().saveData("data.json");

    return 0;
}