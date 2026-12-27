// Part 2: Variables and Types
// Put it together: a player card

#include <iostream>
#include <string>

int main() {
    const int startingLives{3};

    std::cout << "Player name: ";
    std::string name{};
    std::cin >> name;

    std::cout << "Favourite letter: ";
    char letter{};
    std::cin >> letter;

    std::cout << "Bonus lives: ";
    int bonus{};
    std::cin >> bonus;

    std::cout << "--- " << letter << " ---\n";
    std::cout << "Player: " << name << "\n";
    std::cout << "Lives: " << startingLives + bonus << "\n";
    return 0;
}

// Example run, including what you type:
//   Player name: Ada
//   Favourite letter: Q
//   Bonus lives: 2
//   --- Q ---
//   Player: Ada
//   Lives: 5
