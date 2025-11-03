#ifndef CONCRETE_BEVERAGES_H
#define CONCRETE_BEVERAGES_H

#include "Beverage.h"
#include <string>

class Espresso : public Beverage {
public:
    std::string GetDescription() const override { return "Эспрессо"; }
    double Cost() const override { return 200.00; }
};

class Tea : public Beverage {
public:
    std::string GetDescription() const override { return "Чай"; }
    double Cost() const override { return 120.50; }
};

class Latte : public Beverage {
public:
    std::string GetDescription() const override { return "Латте"; }
    double Cost() const override { return 350.00; }
};


#endif