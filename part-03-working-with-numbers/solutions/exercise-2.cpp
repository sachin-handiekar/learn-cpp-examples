// Part 3: Working with Numbers
// Exercise 2, solution

#include <iostream>

int main() {
    std::cout << "Seconds: ";
    int total{};
    std::cin >> total;

    const int hours{total / 3600};
    const int minutes{total % 3600 / 60};
    const int seconds{total % 60};

    std::cout << hours << "h " << minutes << "m " << seconds << "s\n";
    return 0;
}
