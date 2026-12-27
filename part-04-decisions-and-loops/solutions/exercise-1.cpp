// Part 4: Decisions and Loops
// Exercise 1, solution

#include <iostream>

int main() {
    std::cout << "Number: ";
    int number{};
    std::cin >> number;

    for (int i{1}; i <= 10; ++i) {
        std::cout << number << " x " << i << " = " << number * i << "\n";
    }
    return 0;
}
