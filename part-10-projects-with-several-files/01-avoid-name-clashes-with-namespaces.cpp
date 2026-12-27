// Part 10: Projects with Several Files
// Avoid name clashes with namespaces

#include <iostream>

namespace weather {
    void print() {
        std::cout << "Sunny, 21C\n";
    }
}

namespace traffic {
    void print() {
        std::cout << "Two delays\n";
    }
}

int main() {
    weather::print();
    traffic::print();
    return 0;
}

// Output:
//   Sunny, 21C
//   Two delays
