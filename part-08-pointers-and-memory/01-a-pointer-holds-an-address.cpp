// Part 8: Pointers and Memory
// A pointer holds an address

#include <iostream>

int main() {
    int score{42};
    int* pointer{&score};

    std::cout << *pointer << "\n";

    *pointer = 50;
    std::cout << score << "\n";
    return 0;
}

// Output:
//   42
//   50
