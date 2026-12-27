// Part 4: Decisions and Loops
// Make a decision with if

#include <iostream>

int main() {
    std::cout << "How old are you? ";
    int age{};
    std::cin >> age;

    if (age >= 18) {
        std::cout << "You can vote.\n";
    } else {
        std::cout << "You can't vote yet.\n";
    }
    return 0;
}

// Example run, including what you type:
//   How old are you? 20
//   You can vote.
