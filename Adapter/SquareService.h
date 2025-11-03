#ifndef SQUARESERVICE_H
#define SQUARESERVICE_H

#include <iostream>

class SquareService {
public:
    void Pay(double dollars) {
        std::cout << "[Square] Требовалась оплата " << dollars << " тг" << std::endl;
    }
};

#endif