// Part 22: Concepts and Ranges
// Views are lazy

#include <iostream>
#include <ranges>

int main() {
    auto squares{std::views::iota(1)
                 | std::views::transform([](int n) {
                       std::cout << "(squaring " << n << ") ";
                       return n * n;
                   })
                 | std::views::take(3)};

    std::cout << "Nothing has happened yet\n";
    for (const int square : squares) {
        std::cout << square << "\n";
    }
    return 0;
}

// Output:
//   Nothing has happened yet
//   (squaring 1) 1
//   (squaring 2) 4
//   (squaring 3) 9
