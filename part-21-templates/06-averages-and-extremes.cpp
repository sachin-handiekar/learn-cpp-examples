// Part 21: Templates
// Put it together: averages and extremes

#include <iostream>
#include <string>
#include <vector>

template <typename T>
struct Extremes {
    T smallest{};
    T largest{};
};

// The vector must not be empty.
template <typename T>
Extremes<T> findExtremes(const std::vector<T>& values) {
    Extremes<T> result{values[0], values[0]};
    for (const T& value : values) {
        if (value < result.smallest) {
            result.smallest = value;
        }
        if (result.largest < value) {
            result.largest = value;
        }
    }
    return result;
}

template <typename T>
double average(const std::vector<T>& values) {
    double total{0};
    for (const T& value : values) {
        total += value;
    }
    return total / values.size();
}

int main() {
    const std::vector<int> scores{70, 95, 81};
    const auto range{findExtremes(scores)};
    std::cout << range.smallest << " to " << range.largest
              << ", average " << average(scores) << "\n";

    const std::vector<std::string> names{"Grace", "Ada", "Linus"};
    const auto ends{findExtremes(names)};
    std::cout << ends.smallest << " to " << ends.largest << "\n";
    return 0;
}

// Output:
//   70 to 95, average 82
//   Ada to Linus
