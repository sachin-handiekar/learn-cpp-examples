// Part 4: Decisions and Loops
// Follow a loop on paper

#include <iostream>

int main() {
    int coins{1};
    for (int day{0}; day < 3; ++day) {
        coins = coins * 2 + 1;
    }
    std::cout << coins << "\n";
    return 0;
}

// Output:
//   15
