// Part 21: Templates
// Exercise 3, solution

#include <iostream>
#include <string>

struct Player {
    std::string name{};
    int score{0};
};

bool operator>(const Player& a, const Player& b) {
    return a.score > b.score;
}

template <typename T>
T larger(const T& a, const T& b) {
    if (a > b) {
        return a;
    }
    return b;
}

int main() {
    const Player best{larger(Player{"Ada", 5}, Player{"Grace", 8})};
    std::cout << best.name << "\n";
    return 0;
}

// Output:
//   Grace
