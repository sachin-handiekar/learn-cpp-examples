#include <iostream>

#include "temperature.h"

int main() {
    std::cout << "100C is " << toFahrenheit(100) << "F\n";
    std::cout << "50F is " << toCelsius(50) << "C\n";
    return 0;
}
