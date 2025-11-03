#ifndef BEVERAGE_H
#define BEVERAGE_H

#include <string>

class Beverage {
public:
    virtual ~Beverage() = default;
    virtual std::string GetDescription() const = 0;
    virtual double Cost() const = 0;
};

#endif