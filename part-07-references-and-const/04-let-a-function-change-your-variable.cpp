// Part 7: References and const
// Let a function change your variable

#include <iostream>

void swapValues(int& a, int& b) {
    const int saved{a};
    a = b;
    b = saved;
}

int main() {
    int left{1};
    int right{2};
    swapValues(left, right);
    std::cout << left << " " << right << "\n";
    return 0;
}

// Output:
//   2 1
