// Part 7: References and const
// Let a function change your variable

#include <iostream>

void addBonus(int& score, int bonus) {
    score += bonus;
}

int main() {
    int score{50};
    addBonus(score, 10);
    std::cout << score << "\n";
    return 0;
}

// Output:
//   60
