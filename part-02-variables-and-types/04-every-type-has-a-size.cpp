// Part 2: Variables and Types
// Every type has a size

#include <iostream>

int main() {
    std::cout << "int: " << sizeof(int) << "\n";
    std::cout << "long long: " << sizeof(long long) << "\n";
    std::cout << "double: " << sizeof(double) << "\n";
    std::cout << "char: " << sizeof(char) << "\n";
    return 0;
}

// Output:
//   int: 4
//   long long: 8
//   double: 8
//   char: 1
