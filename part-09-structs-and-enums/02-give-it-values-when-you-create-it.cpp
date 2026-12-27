// Part 9: Structs and Enums
// Give it values when you create it

#include <iostream>
#include <string>

struct Player {
    std::string name{};
    int score{0};
    int lives{3};
};

int main() {
    const Player ada{"Ada", 50, 2};
    const Player grace{.name = "Grace", .score = 80, .lives = 3};

    std::cout << ada.name << " has " << ada.lives << " lives\n";
    std::cout << grace.name << " has " << grace.score << " points\n";
    return 0;
}

// Output:
//   Ada has 2 lives
//   Grace has 80 points
