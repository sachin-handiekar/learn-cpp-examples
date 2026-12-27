// Part 11: Finding Bugs
// A bug you can't see
// WARNING: this program is broken on purpose, to show what a compiler or sanitizer reports.

#include <iostream>
#include <vector>

int sum(const std::vector<int>& values) {
    int total{0};
    for (std::size_t i{0}; i <= values.size(); ++i) {
        total += values[i];
    }
    return total;
}

int main() {
    const std::vector<int> scores{70, 85, 90};
    std::cout << "Total: " << sum(scores) << "\n";
    return 0;
}
