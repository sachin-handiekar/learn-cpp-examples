// Part 8: Pointers and Memory
// Put it together: finding the best player

#include <iostream>
#include <vector>

// Returns a pointer to the largest element, or nullptr if there are none.
int* findLargest(std::vector<int>& values) {
    int* largest{nullptr};
    for (int& value : values) {
        if (largest == nullptr || value > *largest) {
            largest = &value;
        }
    }
    return largest;
}

int main() {
    std::vector<int> scores{40, 95, 60};

    int* best{findLargest(scores)};
    if (best != nullptr) {
        std::cout << "Best score: " << *best << "\n";
        *best += 5;  // A bonus for the winner
    }

    for (int score : scores) {
        std::cout << score << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   Best score: 95
//   40 100 60 
