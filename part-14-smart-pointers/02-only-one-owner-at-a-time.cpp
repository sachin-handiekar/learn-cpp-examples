// Part 14: Smart Pointers
// Only one owner at a time

#include <iostream>
#include <memory>
#include <utility>

int main() {
    auto first{std::make_unique<int>(42)};
    auto second{std::move(first)};

    if (first == nullptr) {
        std::cout << "first is empty\n";
    }
    std::cout << "second has " << *second << "\n";
    return 0;
}

// Output:
//   first is empty
//   second has 42
