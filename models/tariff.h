#ifndef TARIFF_H
#define TARIFF_H

#include <QString>
#include <QJsonObject>

class Tariff
{
public:
    Tariff();
    Tariff(int id, const QString& name, double pricePerHour, const QString& description);

    // Геттеры
    int getId() const { return m_id; }
    QString getName() const { return m_name; }
    double getPricePerHour() const { return m_pricePerHour; }
    QString getDescription() const { return m_description; }

    // Сеттеры
    void setName(const QString& name) { m_name = name; }
    void setPricePerHour(double price) { m_pricePerHour = price; }
    void setDescription(const QString& desc) { m_description = desc; }

    // Сериализация для JSON
    QJsonObject toJson() const;
    static Tariff fromJson(const QJsonObject& obj);

private:
    int m_id;
    QString m_name;
    double m_pricePerHour;
    QString m_description;
};

#endif // TARIFF_H