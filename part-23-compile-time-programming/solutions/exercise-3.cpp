// Part 23: Compile-Time Programming
// Exercise 3, solution

#include <array>
#include <iostream>

constexpr std::array<int, 12> daysInMonth{31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

constexpr int daysInYear() {
    int total{0};
    for (const int days : daysInMonth) {
        total += days;
    }
    return total;
}

static_assert(daysInYear() == 365, "check the table for a typing mistake");

int main() {
    std::cout << "March has " << daysInMonth[2] << " days\n";
    return 0;
}

// Output:
//   March has 31 days
