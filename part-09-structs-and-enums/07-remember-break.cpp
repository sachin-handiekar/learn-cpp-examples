// Part 9: Structs and Enums
// Remember break

#include <iostream>

int main() {
    const int medals{2};
    switch (medals) {
        case 1:
            std::cout << "One medal\n";
            break;
        case 2:
            std::cout << "Two medals\n";
            break;
        default:
            std::cout << "Some other number\n";
            break;
    }
    return 0;
}

// Output:
//   Two medals
