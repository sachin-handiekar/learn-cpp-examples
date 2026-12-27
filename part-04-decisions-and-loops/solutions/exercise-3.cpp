// Part 4: Decisions and Loops
// Exercise 3, solution

#include <iostream>
#include <random>

int main() {
    std::random_device seed{};
    std::mt19937 generator{seed()};
    std::uniform_int_distribution<int> pick{1, 100};

    const int secret{pick(generator)};
    const int maxAttempts{7};

    std::cout << "Guess my number from 1 to 100. You have " << maxAttempts << " attempts.\n";

    for (int attempt{1}; attempt <= maxAttempts; ++attempt) {
        std::cout << "Guess " << attempt << ": ";
        int guess{};
        if (!(std::cin >> guess)) {
            std::cout << "That isn't a number. Goodbye!\n";
            return 1;
        }

        if (guess == secret) {
            std::cout << "Correct!\n";
            return 0;
        }
        if (guess < secret) {
            std::cout << "Too low\n";
        } else {
            std::cout << "Too high\n";
        }
    }

    std::cout << "Out of attempts. The number was " << secret << ".\n";
    return 0;
}
