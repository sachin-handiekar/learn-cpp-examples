// Part 2: Variables and Types
// Exercise 3, solution

#include <iostream>

int main() {
    int left{1};
    int right{2};

    const int saved{left};
    left = right;
    right = saved;

    std::cout << "left: " << left << ", right: " << right << "\n";
    return 0;
}

// Output:
//   left: 2, right: 1
