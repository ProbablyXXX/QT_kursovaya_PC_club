#ifndef PRICESTRATEGY_H
#define PRICESTRATEGY_H

class PriceStrategy
{
public:
    virtual ~PriceStrategy() = default;
    virtual double calculatePrice(double hours, double pricePerHour) = 0;
};

// Стандартный тариф
class StandardPriceStrategy : public PriceStrategy
{
public:
    double calculatePrice(double hours, double pricePerHour) override {
        return hours * pricePerHour;
    }
};

// Тариф со скидкой
class DiscountPriceStrategy : public PriceStrategy
{
public:
    DiscountPriceStrategy(double discount) : m_discount(discount) {}

    double calculatePrice(double hours, double pricePerHour) override {
        double total = hours * pricePerHour;
        return total * (1 - m_discount / 100);
    }

private:
    double m_discount;
};

// Ночной тариф (скидка 30%)
class NightPriceStrategy : public PriceStrategy
{
public:
    double calculatePrice(double hours, double pricePerHour) override {
        return hours * pricePerHour * 0.7;
    }
};

// VIP тариф (наценка 50%)
class VipPriceStrategy : public PriceStrategy
{
public:
    double calculatePrice(double hours, double pricePerHour) override {
        return hours * pricePerHour * 1.5;
    }
};

#endif // PRICESTRATEGY_H