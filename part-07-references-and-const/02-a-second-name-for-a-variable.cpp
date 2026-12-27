// Part 7: References and const
// A second name for a variable

#include <iostream>

int main() {
    int score{5};
    int& alias{score};

    alias = 100;
    std::cout << score << "\n";

    score = 7;
    std::cout << alias << "\n";
    return 0;
}

// Output:
//   100
//   7
