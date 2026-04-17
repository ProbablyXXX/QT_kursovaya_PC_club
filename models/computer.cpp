#include "computer.h"
#include <QJsonObject>

Computer::Computer()
    : m_id(0)
    , m_number(0)
    , m_status(StatusFree)
{
}

Computer::Computer(int id, int number, const QString& specs, ComputerStatus status)
    : m_id(id)
    , m_number(number)
    , m_specs(specs)
    , m_status(status)
{
}

QString Computer::getStatusString() const
{
    switch (m_status) {
    case StatusFree: return "Свободен";
    case StatusOccupied: return "Занят";
    case StatusBroken: return "Сломан";
    default: return "Неизвестно";
    }
}

QJsonObject Computer::toJson() const
{
    QJsonObject obj;
    obj["id"] = m_id;
    obj["number"] = m_number;
    obj["specs"] = m_specs;
    obj["status"] = static_cast<int>(m_status);
    return obj;
}

Computer Computer::fromJson(const QJsonObject& obj)
{
    Computer computer;
    computer.m_id = obj["id"].toInt();
    computer.m_number = obj["number"].toInt();
    computer.m_specs = obj["specs"].toString();
    computer.m_status = static_cast<ComputerStatus>(obj["status"].toInt());
    return computer;
}