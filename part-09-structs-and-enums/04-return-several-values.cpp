// Part 9: Structs and Enums
// Return several values

#include <iostream>
#include <vector>

struct Range {
    int smallest{};
    int largest{};
};

Range findRange(const std::vector<int>& values) {
    Range range{values[0], values[0]};
    for (int value : values) {
        if (value < range.smallest) {
            range.smallest = value;
        }
        if (value > range.largest) {
            range.largest = value;
        }
    }
    return range;
}

int main() {
    const Range range{findRange({12, 4, 19, 7})};
    std::cout << range.smallest << " to " << range.largest << "\n";
    return 0;
}

// Output:
//   4 to 19
