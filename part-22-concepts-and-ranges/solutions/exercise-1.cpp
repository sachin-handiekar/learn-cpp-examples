// Part 22: Concepts and Ranges
// Exercise 1, solution

#include <iostream>
#include <ranges>

int main() {
    for (const int square : std::views::iota(1, 10)
                                | std::views::filter([](int n) { return n % 2 == 1; })
                                | std::views::transform([](int n) { return n * n; })) {
        std::cout << square << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   1 9 25 49 81 
