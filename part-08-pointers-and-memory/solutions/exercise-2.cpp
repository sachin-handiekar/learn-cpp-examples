// Part 8: Pointers and Memory
// Exercise 2, solution

#include <iostream>
#include <vector>

int* findFirstNegative(std::vector<int>& values) {
    for (int& value : values) {
        if (value < 0) {
            return &value;
        }
    }
    return nullptr;
}

int main() {
    std::vector<int> readings{4, 7, -2, 9, -5};

    int* bad{findFirstNegative(readings)};
    if (bad != nullptr) {
        *bad = 0;
    }

    for (int reading : readings) {
        std::cout << reading << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   4 7 0 9 -5 
