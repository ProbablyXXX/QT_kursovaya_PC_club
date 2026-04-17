#include "user.h"
#include <QJsonObject>

User::User()
    : m_id(0)
    , m_role(RoleClient)
    , m_balance(0)
{
}

User::User(int id, const QString& login, const QString& password,
           const QString& name, const QString& phone, UserRole role)
    : m_id(id)
    , m_login(login)
    , m_password(password)
    , m_name(name)
    , m_phone(phone)
    , m_role(role)
    , m_registrationDate(QDateTime::currentDateTime())
    , m_balance(0)
{
}

QString User::getRoleString() const
{
    switch (m_role) {
    case RoleAdmin: return "Администратор";
    case RoleClient: return "Клиент";
    case RoleManager: return "Менеджер";
    default: return "Неизвестно";
    }
}

QJsonObject User::toJson() const
{
    QJsonObject obj;
    obj["id"] = m_id;
    obj["login"] = m_login;
    obj["password"] = m_password;
    obj["name"] = m_name;
    obj["phone"] = m_phone;
    obj["role"] = static_cast<int>(m_role);
    obj["registrationDate"] = m_registrationDate.toString(Qt::ISODate);
    obj["balance"] = m_balance;
    return obj;
}

User User::fromJson(const QJsonObject& obj)
{
    User user;
    user.m_id = obj["id"].toInt();
    user.m_login = obj["login"].toString();
    user.m_password = obj["password"].toString();
    user.m_name = obj["name"].toString();
    user.m_phone = obj["phone"].toString();
    user.m_role = static_cast<UserRole>(obj["role"].toInt());
    user.m_registrationDate = QDateTime::fromString(obj["registrationDate"].toString(), Qt::ISODate);
    user.m_balance = obj["balance"].toDouble();
    return user;
}