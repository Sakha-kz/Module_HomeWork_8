#ifndef BEVERAGE_DECORATOR_H
#define BEVERAGE_DECORATOR_H

#include "Beverage.h"
#include <memory>

class BeverageDecorator : public Beverage {
protected:
    std::shared_ptr<Beverage> beverage;
public:
    BeverageDecorator(std::shared_ptr<Beverage> b) : beverage(b) {}
    virtual ~BeverageDecorator() = default;

    std::string GetDescription() const override { return beverage->GetDescription(); }
    double Cost() const override { return beverage->Cost(); }
};

#endif