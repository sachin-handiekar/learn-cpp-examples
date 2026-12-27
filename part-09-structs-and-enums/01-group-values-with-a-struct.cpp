// Part 9: Structs and Enums
// Group values with a struct

#include <iostream>
#include <string>

struct Player {
    std::string name{};
    int score{0};
    int lives{3};
};

int main() {
    Player player{};
    player.name = "Ada";
    player.score = 50;

    std::cout << player.name << ": " << player.score << " points, "
              << player.lives << " lives\n";
    return 0;
}

// Output:
//   Ada: 50 points, 3 lives
