#include "tariff.h"
#include <QJsonObject>

Tariff::Tariff()
    : m_id(0)
    , m_pricePerHour(0)
{
}

Tariff::Tariff(int id, const QString& name, double pricePerHour, const QString& description)
    : m_id(id)
    , m_name(name)
    , m_pricePerHour(pricePerHour)
    , m_description(description)
{
}

QJsonObject Tariff::toJson() const
{
    QJsonObject obj;
    obj["id"] = m_id;
    obj["name"] = m_name;
    obj["pricePerHour"] = m_pricePerHour;
    obj["description"] = m_description;
    return obj;
}

Tariff Tariff::fromJson(const QJsonObject& obj)
{
    Tariff tariff;
    tariff.m_id = obj["id"].toInt();
    tariff.m_name = obj["name"].toString();
    tariff.m_pricePerHour = obj["pricePerHour"].toDouble();
    tariff.m_description = obj["description"].toString();
    return tariff;
}