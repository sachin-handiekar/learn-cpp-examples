#include <iostream>

#include "temperature.h"

int main() {
    std::cout << "100C is " << temperature::toFahrenheit(100) << "F\n";
    std::cout << "50F is " << temperature::toCelsius(50) << "C\n";
    return 0;
}
