// Part 20: Lambdas and Algorithms
// Sort by your own rule

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Player {
    std::string name{};
    int score{0};
};

int main() {
    std::vector<Player> players{{"Ada", 70}, {"Grace", 95}, {"Alan", 70}};

    std::sort(players.begin(), players.end(), [](const Player& a, const Player& b) {
        if (a.score != b.score) {
            return a.score > b.score;  // Highest first
        }
        return a.name < b.name;        // Then by name
    });

    for (const auto& player : players) {
        std::cout << player.name << " " << player.score << "\n";
    }
    return 0;
}

// Output:
//   Grace 95
//   Ada 70
//   Alan 70
