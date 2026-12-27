// Part 3: Working with Numbers
// When a number gets too big

#include <iostream>

int main() {
    const int width{50000};
    const int height{50000};
    const long long area{static_cast<long long>(width) * height};

    std::cout << "Area: " << area << "\n";
    return 0;
}

// Output:
//   Area: 2500000000
