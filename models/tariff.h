#ifndef TARIFF_H
#define TARIFF_H

#include <QString>
#include <QJsonObject>

class Tariff
{
public:
    Tariff();
    Tariff(int id, const QString& name, double pricePerHour, const QString& description, double discount = 0);

    // Геттеры
    int getId() const { return m_id; }
    QString getName() const { return m_name; }
    double getPricePerHour() const { return m_pricePerHour; }
    QString getDescription() const { return m_description; }
    double getDiscount() const { return m_discount; }

    // Сеттеры
    void setName(const QString& name) { m_name = name; }
    void setPricePerHour(double price) { m_pricePerHour = price; }
    void setDescription(const QString& desc) { m_description = desc; }
    void setDiscount(double discount) { m_discount = discount; }

    // Сериализация для JSON
    QJsonObject toJson() const;
    static Tariff fromJson(const QJsonObject& obj);

private:
    int m_id;
    QString m_name;
    double m_pricePerHour;
    QString m_description;
    double m_discount;
};

#endif // TARIFF_H