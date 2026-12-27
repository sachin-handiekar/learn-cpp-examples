// Part 9: Structs and Enums
// How big is a struct?

#include <iostream>

struct Loose {
    char row{};      // 1 byte
    double price{};  // 8 bytes
    bool used{};     // 1 byte
    int seat{};      // 4 bytes
};

struct Tight {
    double price{};
    int seat{};
    char row{};
    bool used{};
};

int main() {
    std::cout << "Loose: " << sizeof(Loose) << "\n";
    std::cout << "Tight: " << sizeof(Tight) << "\n";
    return 0;
}

// Output:
//   Loose: 24
//   Tight: 16
