#ifndef ADDONS_H
#define ADDONS_H

#include "BeverageDecorator.h"
#include <string>

class Milk : public BeverageDecorator {
public:
    Milk(std::shared_ptr<Beverage> b) : BeverageDecorator(b) {}
    std::string GetDescription() const override { return beverage->GetDescription() + ", Молоко"; }
    double Cost() const override { return beverage->Cost() + 300.0; }
};

class Sugar : public BeverageDecorator {
public:
    Sugar(std::shared_ptr<Beverage> b) : BeverageDecorator(b) {}
    std::string GetDescription() const override { return beverage->GetDescription() + ", Сахар"; }
    double Cost() const override { return beverage->Cost() + 100.0; }
};

class WhippedCream : public BeverageDecorator {
public:
    WhippedCream(std::shared_ptr<Beverage> b) : BeverageDecorator(b) {}
    std::string GetDescription() const override { return beverage->GetDescription() + ", Взбитые сливки"; }
    double Cost() const override { return beverage->Cost() + 250.0; }
};

class Syrup : public BeverageDecorator {
    std::string flavor;
public:
    Syrup(std::shared_ptr<Beverage> b, const std::string& f) : BeverageDecorator(b), flavor(f) {}
    std::string GetDescription() const override { return beverage->GetDescription() + ", Сироп(" + flavor + ")"; }
    double Cost() const override { return beverage->Cost() + 330.0; }
};

#endif