#include "session.h"
#include <QJsonObject>

Session::Session()
    : m_id(0)
    , m_userId(0)
    , m_computerId(0)
    , m_tariffId(0)
    , m_totalPrice(0)
    , m_status(StatusPending)
{
}

Session::Session(int id, int userId, int computerId, int tariffId,
                 const QDateTime& startTime, const QDateTime& endTime,
                 double totalPrice, SessionStatus status)
    : m_id(id)
    , m_userId(userId)
    , m_computerId(computerId)
    , m_tariffId(tariffId)
    , m_startTime(startTime)
    , m_endTime(endTime)
    , m_totalPrice(totalPrice)
    , m_status(status)
{
}

double Session::getDurationInHours() const
{
    return m_startTime.secsTo(m_endTime) / 3600.0;
}

QString Session::getStatusString() const
{
    switch (m_status) {
    case StatusPending: return "Ожидает";
    case StatusConfirmed: return "Подтверждена";
    case StatusActive: return "Активна";
    case StatusCompleted: return "Завершена";
    case StatusCancelled: return "Отменена";
    default: return "Неизвестно";
    }
}

QJsonObject Session::toJson() const
{
    QJsonObject obj;
    obj["id"] = m_id;
    obj["userId"] = m_userId;
    obj["computerId"] = m_computerId;
    obj["tariffId"] = m_tariffId;
    obj["startTime"] = m_startTime.toString(Qt::ISODate);
    obj["endTime"] = m_endTime.toString(Qt::ISODate);
    obj["totalPrice"] = m_totalPrice;
    obj["status"] = static_cast<int>(m_status);
    return obj;
}

Session Session::fromJson(const QJsonObject& obj)
{
    Session session;
    session.m_id = obj["id"].toInt();
    session.m_userId = obj["userId"].toInt();
    session.m_computerId = obj["computerId"].toInt();
    session.m_tariffId = obj["tariffId"].toInt();
    session.m_startTime = QDateTime::fromString(obj["startTime"].toString(), Qt::ISODate);
    session.m_endTime = QDateTime::fromString(obj["endTime"].toString(), Qt::ISODate);
    session.m_totalPrice = obj["totalPrice"].toDouble();
    session.m_status = static_cast<SessionStatus>(obj["status"].toInt());
    return session;
}