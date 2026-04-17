#ifndef COMPUTER_H
#define COMPUTER_H

#include <QString>
#include <QJsonObject>

enum ComputerStatus {
    StatusFree,
    StatusOccupied,
    StatusBroken
};

class Computer
{
public:
    Computer();
    Computer(int id, int number, const QString& specs, ComputerStatus status);

    // Геттеры
    int getId() const { return m_id; }
    int getNumber() const { return m_number; }
    QString getSpecs() const { return m_specs; }
    ComputerStatus getStatus() const { return m_status; }

    // Сеттеры
    void setStatus(ComputerStatus status) { m_status = status; }
    void setSpecs(const QString& specs) { m_specs = specs; }
    void setNumber(int number) { m_number = number; }

    // Вспомогательные методы
    QString getStatusString() const;

    // Сериализация для JSON
    QJsonObject toJson() const;
    static Computer fromJson(const QJsonObject& obj);

private:
    int m_id;
    int m_number;
    QString m_specs;
    ComputerStatus m_status;
};

#endif // COMPUTER_H