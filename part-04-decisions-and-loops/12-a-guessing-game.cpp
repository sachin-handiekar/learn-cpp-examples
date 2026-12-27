// Part 4: Decisions and Loops
// Put it together: a guessing game

#include <iostream>
#include <random>

int main() {
    std::random_device seed{};
    std::mt19937 generator{seed()};
    std::uniform_int_distribution<int> pick{1, 100};

    const int secret{pick(generator)};
    int guess{};
    int attempts{0};

    std::cout << "I'm thinking of a number from 1 to 100.\n";

    while (guess != secret) {
        std::cout << "Your guess: ";
        if (!(std::cin >> guess)) {
            std::cout << "That isn't a number. Goodbye!\n";
            return 1;
        }
        ++attempts;

        if (guess < secret) {
            std::cout << "Too low\n";
        } else if (guess > secret) {
            std::cout << "Too high\n";
        } else {
            std::cout << "Correct! You took " << attempts << " attempts.\n";
        }
    }
    return 0;
}

// Example output (yours will differ):
//   I'm thinking of a number from 1 to 100.
//   Your guess: 50
//   Too high
//   Your guess: 25
//   Too low
//   Your guess: 37
//   Correct! You took 3 attempts.
