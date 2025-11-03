#ifndef PAYPALPAYMENTPROCESSOR_H
#define PAYPALPAYMENTPROCESSOR_H

#include "IPaymentProcessor.h"
#include <iostream>

class PayPalPaymentProcessor : public IPaymentProcessor {
public:
    void ProcessPayment(double amount) override {
        std::cout << "[PayPal] Обработка платежа: " << amount << " тг" << std::endl;
    }
};

#endif