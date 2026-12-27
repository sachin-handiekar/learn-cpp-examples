// Part 6: Strings and Vectors
// Put it together: a score report

#include <iostream>
#include <vector>

double average(std::vector<int> values) {
    int total{0};
    for (int value : values) {
        total += value;
    }
    return static_cast<double>(total) / values.size();
}

int highest(std::vector<int> values) {
    int best{values[0]};
    for (int value : values) {
        if (value > best) {
            best = value;
        }
    }
    return best;
}

int main() {
    std::cout << "Type scores, then 'done':\n";

    std::vector<int> scores{};
    int score{};
    while (std::cin >> score) {
        scores.push_back(score);
    }

    if (scores.empty()) {
        std::cout << "No scores to report\n";
        return 0;
    }

    std::cout << "Scores: " << scores.size() << "\n";
    std::cout << "Average: " << average(scores) << "\n";
    std::cout << "Highest: " << highest(scores) << "\n";
    return 0;
}

// Example run, including what you type:
//   Type scores, then 'done':
//   70
//   85
//   91
//   done
//   Scores: 3
//   Average: 82
//   Highest: 91
