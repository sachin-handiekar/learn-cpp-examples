// Part 22: Concepts and Ranges
// Algorithms without begin and end

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Player {
    std::string name{};
    int score{0};
};

int main() {
    std::vector<Player> players{{"Ada", 70}, {"Grace", 95}, {"Alan", 82}};

    std::ranges::sort(players, std::ranges::greater{}, &Player::score);

    for (const auto& player : players) {
        std::cout << player.name << " " << player.score << "\n";
    }

    const auto found{std::ranges::find(players, "Alan", &Player::name)};
    if (found != players.end()) {
        std::cout << "Alan scored " << found->score << "\n";
    }
    return 0;
}

// Output:
//   Grace 95
//   Alan 82
//   Ada 70
//   Alan scored 82
