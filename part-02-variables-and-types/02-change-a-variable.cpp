// Part 2: Variables and Types
// Change a variable

#include <iostream>

int main() {
    int score{10};
    std::cout << score << "\n";

    score = 25;
    std::cout << score << "\n";

    score = score + 5;
    std::cout << score << "\n";
    return 0;
}

// Output:
//   10
//   25
//   30
