// Part 7: References and const
// Look, but don't touch: const references

#include <iostream>
#include <vector>

int total(const std::vector<int>& values) {
    int sum{0};
    for (int value : values) {
        sum += value;
    }
    // values.push_back(1);  // Error: values is const
    return sum;
}

int main() {
    const std::vector<int> scores{70, 85, 90};
    std::cout << total(scores) << "\n";
    std::cout << total({1, 2, 3}) << "\n";
    return 0;
}

// Output:
//   245
//   6
