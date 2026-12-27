// Part 18: Handling Errors
// When something goes wrong: exceptions

#include <iostream>
#include <stdexcept>
#include <string>

double divide(double a, double b) {
    if (b == 0) {
        throw std::invalid_argument{"can't divide by zero"};
    }
    return a / b;
}

int main() {
    try {
        std::cout << divide(10, 4) << "\n";
        std::cout << divide(1, 0) << "\n";
        std::cout << "This line never runs\n";
    } catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << "\n";
    }

    std::cout << "The program carries on\n";
    return 0;
}

// Output:
//   2.5
//   Error: can't divide by zero
//   The program carries on
