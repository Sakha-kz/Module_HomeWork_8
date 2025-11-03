#include <iostream>
#include <memory>
#include "IPaymentProcessor.h"
#include "PayPalPaymentProcessor.h"
#include "StripePaymentService.h"
#include "StripePaymentAdapter.h"
#include "SquareService.h"
#include "SquareAdapter.h"

int main() {
    std::cout << "Adapter demo\n";

    std::unique_ptr<IPaymentProcessor> pp = std::make_unique<PayPalPaymentProcessor>();
    pp->ProcessPayment(2500.0);


    auto stripeService = std::make_shared<StripePaymentService>();
    std::unique_ptr<IPaymentProcessor> stripeAdapter = std::make_unique<StripePaymentAdapter>(stripeService);
    stripeAdapter->ProcessPayment(4000.0);

    auto squareService = std::make_shared<SquareService>();
    std::unique_ptr<IPaymentProcessor> squareAdapter = std::make_unique<SquareAdapter>(squareService);
    squareAdapter->ProcessPayment(1200.0);

    return 0;
}