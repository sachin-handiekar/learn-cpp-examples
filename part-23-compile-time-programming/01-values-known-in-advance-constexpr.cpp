// Part 23: Compile-Time Programming
// Values known in advance: constexpr

#include <array>
#include <iostream>

constexpr int daysInWeek{7};
constexpr int hoursInWeek{daysInWeek * 24};

int main() {
    const std::array<double, daysInWeek> temperatures{};
    std::cout << temperatures.size() << " days, " << hoursInWeek << " hours\n";
    return 0;
}

// Output:
//   7 days, 168 hours
