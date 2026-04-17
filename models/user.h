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

    int getId() const { return m_id; }
    QString getLogin() const { return m_login; }
    QString getPassword() const { return m_password; }
    QString getName() const { return m_name; }
    QString getPhone() const { return m_phone; }
    UserRole getRole() const { return m_role; }
    QDateTime getRegistrationDate() const { return m_registrationDate; }
    double getBalance() const { return m_balance; }

    void setBalance(double balance) { m_balance = balance; }

    bool isAdmin() const { return m_role == RoleAdmin; }
    QString getRoleString() const;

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