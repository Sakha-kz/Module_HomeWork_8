#ifndef SQUAREADAPTER_H
#define SQUAREADAPTER_H

#include "IPaymentProcessor.h"
#include "SquareService.h"
#include <memory>

class SquareAdapter : public IPaymentProcessor {
    std::shared_ptr<SquareService> square;
public:
    SquareAdapter(std::shared_ptr<SquareService> s) : square(s) {}
    void ProcessPayment(double amount) override {
        square->Pay(amount);
    }
};

#endif