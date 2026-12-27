// Part 22: Concepts and Ranges
// Use the ones that already exist

#include <concepts>
#include <iostream>

void describe(std::integral auto value) {
    std::cout << value << " is a whole number\n";
}

void describe(std::floating_point auto value) {
    std::cout << value << " has a decimal part\n";
}

int main() {
    describe(42);
    describe(2.5);
    return 0;
}

// Output:
//   42 is a whole number
//   2.5 has a decimal part
