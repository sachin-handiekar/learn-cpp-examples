// Part 5: Functions
// A function gets its own copy

#include <iostream>

void addTen(int number) {
    number += 10;
    std::cout << "Inside: " << number << "\n";
}

int main() {
    int score{5};
    addTen(score);
    std::cout << "Outside: " << score << "\n";
    return 0;
}

// Output:
//   Inside: 15
//   Outside: 5
