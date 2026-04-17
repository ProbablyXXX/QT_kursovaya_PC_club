#ifndef USER_H
#define USER_H

#include <QString>
#include <QDateTime>
#include <QJsonObject>

enum UserRole {
    RoleAdmin,
    RoleClient,
    RoleManager
};

class User
{
public:
    User();
    User(int id, const QString& login, const QString& password,
         const QString& name, const QString& phone, UserRole role);

    // Геттеры
    int getId() const { return m_id; }
    QString getLogin() const { return m_login; }
    QString getPassword() const { return m_password; }
    QString getName() const { return m_name; }
    QString getPhone() const { return m_phone; }
    UserRole getRole() const { return m_role; }
    QDateTime getRegistrationDate() const { return m_registrationDate; }
    double getBalance() const { return m_balance; }

    // Сеттеры
    void setLogin(const QString& login) { m_login = login; }
    void setPassword(const QString& password) { m_password = password; }
    void setName(const QString& name) { m_name = name; }
    void setPhone(const QString& phone) { m_phone = phone; }
    void setBalance(double balance) { m_balance = balance; }

    // Вспомогательные методы
    bool isAdmin() const { return m_role == RoleAdmin; }
    bool isClient() const { return m_role == RoleClient; }
    QString getRoleString() const;

    // Сериализация для JSON
    QJsonObject toJson() const;
    static User fromJson(const QJsonObject& obj);

private:
    int m_id;
    QString m_login;
    QString m_password;
    QString m_name;
    QString m_phone;
    UserRole m_role;
    QDateTime m_registrationDate;
    double m_balance;
};

#endif // USER_H