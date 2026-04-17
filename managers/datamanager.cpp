#include "datamanager.h"
#include <QFile>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QDebug>

DataManager& DataManager::getInstance()
{
    static DataManager instance;
    return instance;
}

void DataManager::loadData(const QString& filename)
{
    m_currentFilename = filename;

    QFile file(filename);
    if (!file.exists()) {
        // Создаем тестовые данные при первом запуске
        addComputer(Computer(1, 1, "Intel i7, 16GB RAM, RTX 3060", StatusFree));
        addComputer(Computer(2, 2, "Intel i5, 8GB RAM, GTX 1660", StatusFree));
        addComputer(Computer(3, 3, "AMD Ryzen 5, 16GB RAM, RTX 3070", StatusFree));

        addTariff(Tariff(1, "Стандартный", 100, "Обычный тариф"));
        addTariff(Tariff(2, "VIP", 200, "VIP тариф с приоритетом"));
        addTariff(Tariff(3, "Ночной", 70, "С 22:00 до 08:00"));

        addUser(User(1, "admin", "admin", "Администратор", "+7-999-999-99-99", RoleAdmin));
        addUser(User(2, "client", "123", "Иванов Иван", "+7-999-888-77-66", RoleClient));

        saveData(filename);
        return;
    }

    if (!file.open(QIODevice::ReadOnly)) {
        qDebug() << "Cannot open file for reading:" << filename;
        return;
    }

    QByteArray data = file.readAll();
    file.close();

    QJsonDocument doc = QJsonDocument::fromJson(data);
    if (doc.isNull()) {
        qDebug() << "Invalid JSON format";
        return;
    }

    QJsonObject root = doc.object();

    // Загрузка пользователей
    m_users.clear();
    QJsonArray usersArray = root["users"].toArray();
    for (const auto& item : usersArray) {
        User user = User::fromJson(item.toObject());
        m_users.append(user);
        if (user.getId() >= m_nextUserId) m_nextUserId = user.getId() + 1;
    }

    // Загрузка компьютеров
    m_computers.clear();
    QJsonArray computersArray = root["computers"].toArray();
    for (const auto& item : computersArray) {
        Computer computer = Computer::fromJson(item.toObject());
        m_computers.append(computer);
        if (computer.getId() >= m_nextComputerId) m_nextComputerId = computer.getId() + 1;
    }

    // Загрузка тарифов
    m_tariffs.clear();
    QJsonArray tariffsArray = root["tariffs"].toArray();
    for (const auto& item : tariffsArray) {
        Tariff tariff = Tariff::fromJson(item.toObject());
        m_tariffs.append(tariff);
        if (tariff.getId() >= m_nextTariffId) m_nextTariffId = tariff.getId() + 1;
    }

    // Загрузка сессий
    m_sessions.clear();
    QJsonArray sessionsArray = root["sessions"].toArray();
    for (const auto& item : sessionsArray) {
        Session session = Session::fromJson(item.toObject());
        m_sessions.append(session);
        if (session.getId() >= m_nextSessionId) m_nextSessionId = session.getId() + 1;
    }
}

void DataManager::saveData(const QString& filename)
{
    QJsonObject root;

    // Сохранение пользователей
    QJsonArray usersArray;
    for (const auto& user : m_users) {
        usersArray.append(user.toJson());
    }
    root["users"] = usersArray;

    // Сохранение компьютеров
    QJsonArray computersArray;
    for (const auto& computer : m_computers) {
        computersArray.append(computer.toJson());
    }
    root["computers"] = computersArray;

    // Сохранение тарифов
    QJsonArray tariffsArray;
    for (const auto& tariff : m_tariffs) {
        tariffsArray.append(tariff.toJson());
    }
    root["tariffs"] = tariffsArray;

    // Сохранение сессий
    QJsonArray sessionsArray;
    for (const auto& session : m_sessions) {
        sessionsArray.append(session.toJson());
    }
    root["sessions"] = sessionsArray;

    QJsonDocument doc(root);

    QFile file(filename);
    if (!file.open(QIODevice::WriteOnly)) {
        qDebug() << "Cannot open file for writing:" << filename;
        return;
    }

    file.write(doc.toJson());
    file.close();
}

void DataManager::addUser(const User& user)
{
    m_users.append(user);
}

void DataManager::updateUser(const User& user)
{
    for (int i = 0; i < m_users.size(); ++i) {
        if (m_users[i].getId() == user.getId()) {
            m_users[i] = user;
            break;
        }
    }
}

void DataManager::deleteUser(int id)
{
    for (int i = 0; i < m_users.size(); ++i) {
        if (m_users[i].getId() == id) {
            m_users.removeAt(i);
            break;
        }
    }
}

User* DataManager::findUserByLogin(const QString& login)
{
    for (auto& user : m_users) {
        if (user.getLogin() == login) {
            return &user;
        }
    }
    return nullptr;
}

User* DataManager::findUserById(int id)
{
    for (auto& user : m_users) {
        if (user.getId() == id) {
            return &user;
        }
    }
    return nullptr;
}

void DataManager::addComputer(const Computer& computer)
{
    m_computers.append(computer);
}

void DataManager::updateComputer(const Computer& computer)
{
    for (int i = 0; i < m_computers.size(); ++i) {
        if (m_computers[i].getId() == computer.getId()) {
            m_computers[i] = computer;
            break;
        }
    }
}

void DataManager::deleteComputer(int id)
{
    for (int i = 0; i < m_computers.size(); ++i) {
        if (m_computers[i].getId() == id) {
            m_computers.removeAt(i);
            break;
        }
    }
}

Computer* DataManager::findComputerById(int id)
{
    for (auto& computer : m_computers) {
        if (computer.getId() == id) {
            return &computer;
        }
    }
    return nullptr;
}

QList<Computer> DataManager::getFreeComputers()
{
    QList<Computer> freeComputers;
    for (const auto& computer : m_computers) {
        if (computer.getStatus() == StatusFree) {
            freeComputers.append(computer);
        }
    }
    return freeComputers;
}

void DataManager::addTariff(const Tariff& tariff)
{
    m_tariffs.append(tariff);
}

void DataManager::updateTariff(const Tariff& tariff)
{
    for (int i = 0; i < m_tariffs.size(); ++i) {
        if (m_tariffs[i].getId() == tariff.getId()) {
            m_tariffs[i] = tariff;
            break;
        }
    }
}

void DataManager::deleteTariff(int id)
{
    for (int i = 0; i < m_tariffs.size(); ++i) {
        if (m_tariffs[i].getId() == id) {
            m_tariffs.removeAt(i);
            break;
        }
    }
}

Tariff* DataManager::findTariffById(int id)
{
    for (auto& tariff : m_tariffs) {
        if (tariff.getId() == id) {
            return &tariff;
        }
    }
    return nullptr;
}

void DataManager::addSession(const Session& session)
{
    m_sessions.append(session);
}

void DataManager::updateSession(const Session& session)
{
    for (int i = 0; i < m_sessions.size(); ++i) {
        if (m_sessions[i].getId() == session.getId()) {
            m_sessions[i] = session;
            break;
        }
    }
}

void DataManager::deleteSession(int id)
{
    for (int i = 0; i < m_sessions.size(); ++i) {
        if (m_sessions[i].getId() == id) {
            m_sessions.removeAt(i);
            break;
        }
    }
}

QList<Session> DataManager::getSessionsByUser(int userId)
{
    QList<Session> userSessions;
    for (const auto& session : m_sessions) {
        if (session.getUserId() == userId) {
            userSessions.append(session);
        }
    }
    return userSessions;
}

QList<Session> DataManager::getSessionsByDate(const QDate& date)
{
    QList<Session> dateSessions;
    for (const auto& session : m_sessions) {
        if (session.getStartTime().date() == date) {
            dateSessions.append(session);
        }
    }
    return dateSessions;
}

QList<Session> DataManager::getPendingSessions()
{
    QList<Session> pendingSessions;
    for (const auto& session : m_sessions) {
        if (session.getStatus() == StatusPending) {
            pendingSessions.append(session);
        }
    }
    return pendingSessions;
}