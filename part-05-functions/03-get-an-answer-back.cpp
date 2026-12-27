// Part 5: Functions
// Get an answer back

#include <iostream>

int square(int number) {
    return number * number;
}

int main() {
    const int area{square(5)};
    std::cout << "Area: " << area << "\n";
    std::cout << "3 squared plus 4 squared: " << square(3) + square(4) << "\n";
    return 0;
}

// Output:
//   Area: 25
//   3 squared plus 4 squared: 25
