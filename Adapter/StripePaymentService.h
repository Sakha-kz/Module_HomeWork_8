#ifndef STRIPEPAYMENTSERVICE_H
#define STRIPEPAYMENTSERVICE_H

#include <iostream>

class StripePaymentService {
public:
    void MakeTransaction(double totalAmount) {
        std::cout << "[StripeService] Выполнение требуемой транзакции " << totalAmount << " тг" << std::endl;
    }
};

#endif