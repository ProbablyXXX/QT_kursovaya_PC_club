#ifndef SESSION_H
#define SESSION_H

#include <QString>
#include <QDateTime>
#include <QJsonObject>

enum SessionStatus {
    StatusPending,    // Ожидает подтверждения
    StatusConfirmed,  // Подтверждена
    StatusActive,     // Активна (идет)
    StatusCompleted,  // Завершена
    StatusCancelled   // Отменена
};

class Session
{
public:
    Session();
    Session(int id, int userId, int computerId, int tariffId,
            const QDateTime& startTime, const QDateTime& endTime,
            double totalPrice, SessionStatus status);

    // Геттеры
    int getId() const { return m_id; }
    int getUserId() const { return m_userId; }
    int getComputerId() const { return m_computerId; }
    int getTariffId() const { return m_tariffId; }
    QDateTime getStartTime() const { return m_startTime; }
    QDateTime getEndTime() const { return m_endTime; }
    double getTotalPrice() const { return m_totalPrice; }
    SessionStatus getStatus() const { return m_status; }

    // Сеттеры
    void setEndTime(const QDateTime& endTime) { m_endTime = endTime; }
    void setTotalPrice(double price) { m_totalPrice = price; }
    void setStatus(SessionStatus status) { m_status = status; }

    // Вспомогательные методы
    double getDurationInHours() const;
    QString getStatusString() const;

    // Сериализация для JSON
    QJsonObject toJson() const;
    static Session fromJson(const QJsonObject& obj);

private:
    int m_id;
    int m_userId;
    int m_computerId;
    int m_tariffId;
    QDateTime m_startTime;
    QDateTime m_endTime;
    double m_totalPrice;
    SessionStatus m_status;
};

#endif // SESSION_H