// Part 22: Concepts and Ranges
// A view doesn't own its data

#include <iostream>
#include <ranges>
#include <vector>

int main() {
    auto evens{std::views::iota(1, 11) | std::views::filter([](int n) { return n % 2 == 0; })};

    std::vector<int> kept{};
    for (const int number : evens) {
        kept.push_back(number);
    }
    std::cout << kept.size() << " even numbers\n";
    return 0;
}

// Output:
//   5 even numbers
