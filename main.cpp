#include <QApplication>
#include "login_dialog.h"
#include "computerclub.h"
#include "managers/datamanager.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    DataManager::getInstance().loadData("data.json");

    while (true) {
        LoginDialog login;

        if (login.exec() != QDialog::Accepted) {
            break;
        }

        User* currentUser = DataManager::getInstance().findUserByLogin(login.getLastLogin());

        if (!currentUser) {
            continue;
        }

        ComputerClub mainWindow(currentUser);
        mainWindow.show();

        int result = a.exec();

        // Проверяем, была ли нажата кнопка "Выйти из аккаунта"
        // Для этого добавим флаг в ComputerClub
        if (mainWindow.isLogoutRequested()) {
            continue;  // Показываем окно входа снова
        } else {
            break;  // Выходим из программы
        }
    }

    DataManager::getInstance().saveData("data.json");
    return 0;
}