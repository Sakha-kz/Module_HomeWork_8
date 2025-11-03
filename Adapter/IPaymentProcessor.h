#ifndef IPAYMENTPROCESSOR_H
#define IPAYMENTPROCESSOR_H

struct IPaymentProcessor {
    virtual ~IPaymentProcessor() = default;
    virtual void ProcessPayment(double amount) = 0;
};

#endif