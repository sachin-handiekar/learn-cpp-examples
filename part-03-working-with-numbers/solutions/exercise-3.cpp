// Part 3: Working with Numbers
// Exercise 3, solution

#include <iostream>

int main() {
    std::cout << "Days: ";
    int days{};
    std::cin >> days;

    const long long milliseconds{static_cast<long long>(days) * 24 * 60 * 60 * 1000};
    std::cout << "Milliseconds: " << milliseconds << "\n";
    return 0;
}
