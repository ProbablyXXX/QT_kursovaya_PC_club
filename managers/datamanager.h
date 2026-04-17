#ifndef DATAMANAGER_H
#define DATAMANAGER_H

#include <QString>
#include <QList>
#include <QDate>
#include "../models/user.h"
#include "../models/computer.h"
#include "../models/tariff.h"
#include "../models/session.h"

class DataManager
{
public:
    static DataManager& getInstance();

    // Загрузка/сохранение
    void loadData(const QString& filename);
    void saveData(const QString& filename);

    // Пользователи
    QList<User>& getUsers() { return m_users; }
    void addUser(const User& user);
    void updateUser(const User& user);
    void deleteUser(int id);
    User* findUserByLogin(const QString& login);
    User* findUserById(int id);

    // Компьютеры
    QList<Computer>& getComputers() { return m_computers; }
    void addComputer(const Computer& computer);
    void updateComputer(const Computer& computer);
    void deleteComputer(int id);
    Computer* findComputerById(int id);
    QList<Computer> getFreeComputers();

    // Тарифы
    QList<Tariff>& getTariffs() { return m_tariffs; }
    void addTariff(const Tariff& tariff);
    void updateTariff(const Tariff& tariff);
    void deleteTariff(int id);
    Tariff* findTariffById(int id);

    // Сессии
    QList<Session>& getSessions() { return m_sessions; }
    void addSession(const Session& session);
    void updateSession(const Session& session);
    void deleteSession(int id);
    QList<Session> getSessionsByUser(int userId);
    QList<Session> getSessionsByDate(const QDate& date);
    QList<Session> getPendingSessions();

    // Генерация ID
    int getNextUserId() { return ++m_nextUserId; }
    int getNextComputerId() { return ++m_nextComputerId; }
    int getNextTariffId() { return ++m_nextTariffId; }
    int getNextSessionId() { return ++m_nextSessionId; }

private:
    DataManager() = default;

    QList<User> m_users;
    QList<Computer> m_computers;
    QList<Tariff> m_tariffs;
    QList<Session> m_sessions;

    int m_nextUserId = 1;
    int m_nextComputerId = 1;
    int m_nextTariffId = 1;
    int m_nextSessionId = 1;

    QString m_currentFilename;
};

#endif // DATAMANAGER_H