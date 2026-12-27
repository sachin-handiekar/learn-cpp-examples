// Part 3: Working with Numbers
// The division surprise

#include <iostream>

int main() {
    std::cout << 7 / 2 << "\n";
    std::cout << 7.0 / 2 << "\n";

    int total{7};
    int people{2};
    std::cout << static_cast<double>(total) / people << "\n";
    return 0;
}

// Output:
//   3
//   3.5
//   3.5
