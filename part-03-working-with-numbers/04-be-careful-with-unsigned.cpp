// Part 3: Working with Numbers
// Be careful with unsigned

#include <iostream>

int main() {
    const unsigned int apples{3};
    const unsigned int eaten{5};
    std::cout << apples - eaten << "\n";
    return 0;
}

// Output:
//   4294967294
