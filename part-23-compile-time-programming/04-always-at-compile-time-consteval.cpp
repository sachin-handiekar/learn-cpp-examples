// Part 23: Compile-Time Programming
// Always at compile time: consteval

#include <iostream>

consteval int minutes(int hours) {
    return hours * 60;
}

int main() {
    std::cout << minutes(3) << "\n";
    return 0;
}

// Output:
//   180
