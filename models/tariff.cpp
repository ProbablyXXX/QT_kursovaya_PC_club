#include "tariff.h"
#include <QJsonObject>

Tariff::Tariff()
    : m_id(0)
    , m_pricePerHour(0)
    , m_discount(0)
{
}

Tariff::Tariff(int id, const QString& name, double pricePerHour, const QString& description, double discount)
    : m_id(id)
    , m_name(name)
    , m_pricePerHour(pricePerHour)
    , m_description(description)
    , m_discount(discount)
{
}

QJsonObject Tariff::toJson() const
{
    QJsonObject obj;
    obj["id"] = m_id;
    obj["name"] = m_name;
    obj["pricePerHour"] = m_pricePerHour;
    obj["description"] = m_description;
    obj["discount"] = m_discount;  // ← добавить
    return obj;
}

Tariff Tariff::fromJson(const QJsonObject& obj)
{
    Tariff tariff;
    tariff.m_id = obj["id"].toInt();
    tariff.m_name = obj["name"].toString();
    tariff.m_pricePerHour = obj["pricePerHour"].toDouble();
    tariff.m_description = obj["description"].toString();
    tariff.m_discount = obj["discount"].toDouble();  // ← добавить
    return tariff;
}