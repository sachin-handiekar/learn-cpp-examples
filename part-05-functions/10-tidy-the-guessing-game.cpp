// Part 5: Functions
// Put it together: tidy the guessing game

#include <iostream>
#include <random>

int randomNumber(int lowest, int highest) {
    std::random_device seed{};
    std::mt19937 generator{seed()};
    std::uniform_int_distribution<int> pick{lowest, highest};
    return pick(generator);
}

// Returns the player's guess, or 0 if they didn't type a number.
int askForGuess(int attempt) {
    std::cout << "Guess " << attempt << ": ";
    int guess{};
    if (!(std::cin >> guess)) {
        return 0;
    }
    return guess;
}

// Returns true if the player finds the number in time.
bool play(int secret, int maxAttempts) {
    for (int attempt{1}; attempt <= maxAttempts; ++attempt) {
        const int guess{askForGuess(attempt)};

        if (guess == 0) {
            return false;  // They didn't type a number, so stop
        }
        if (guess == secret) {
            return true;
        }
        if (guess < secret) {
            std::cout << "Too low\n";
        } else {
            std::cout << "Too high\n";
        }
    }
    return false;
}

int main() {
    const int secret{randomNumber(1, 100)};
    std::cout << "Guess my number from 1 to 100. You have 7 attempts.\n";

    if (play(secret, 7)) {
        std::cout << "Correct!\n";
    } else {
        std::cout << "Bad luck. The number was " << secret << ".\n";
    }
    return 0;
}
