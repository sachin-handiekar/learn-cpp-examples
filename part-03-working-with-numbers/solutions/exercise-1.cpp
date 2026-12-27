// Part 3: Working with Numbers
// Exercise 1, solution

#include <iostream>

int main() {
    std::cout << "Celsius: ";
    double celsius{};
    std::cin >> celsius;

    const double fahrenheit{celsius * 9 / 5 + 32};
    std::cout << "Fahrenheit: " << fahrenheit << "\n";
    return 0;
}
