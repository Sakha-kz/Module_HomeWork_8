#ifndef STRIPEPAYMENTADAPTER_H
#define STRIPEPAYMENTADAPTER_H

#include "IPaymentProcessor.h"
#include "StripePaymentService.h"
#include <memory>

class StripePaymentAdapter : public IPaymentProcessor {
    std::shared_ptr<StripePaymentService> stripe;
public:
    StripePaymentAdapter(std::shared_ptr<StripePaymentService> s) : stripe(s) {}
    void ProcessPayment(double amount) override {
        stripe->MakeTransaction(amount);
    }
};

#endif