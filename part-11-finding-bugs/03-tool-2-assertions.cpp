// Part 11: Finding Bugs
// Tool 2: assertions

#include <cassert>
#include <iostream>

double average(int total, int count) {
    assert(count > 0);
    return static_cast<double>(total) / count;
}

int main() {
    std::cout << average(10, 4) << "\n";
    return 0;
}

// Output:
//   2.5
