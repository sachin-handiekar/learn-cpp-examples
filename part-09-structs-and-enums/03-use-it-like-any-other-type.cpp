// Part 9: Structs and Enums
// Use it like any other type

#include <iostream>
#include <string>
#include <vector>

struct Player {
    std::string name{};
    int score{0};
};

void addPoints(Player& player, int points) {
    player.score += points;
}

void print(const Player& player) {
    std::cout << player.name << ": " << player.score << "\n";
}

int main() {
    std::vector<Player> players{{"Ada", 50}, {"Grace", 80}};
    players.push_back({"Alan", 65});

    addPoints(players[0], 25);

    for (const auto& player : players) {
        print(player);
    }
    return 0;
}

// Output:
//   Ada: 75
//   Grace: 80
//   Alan: 65
