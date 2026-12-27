// Part 7: References and const
// Exercise 3, solution

#include <iostream>
#include <vector>

void findRange(const std::vector<int>& values, int& smallest, int& largest) {
    smallest = values[0];
    largest = values[0];
    for (int value : values) {
        if (value < smallest) {
            smallest = value;
        }
        if (value > largest) {
            largest = value;
        }
    }
}

int main() {
    int smallest{};
    int largest{};
    findRange({12, 4, 19, 7}, smallest, largest);
    std::cout << smallest << " to " << largest << "\n";
    return 0;
}

// Output:
//   4 to 19
