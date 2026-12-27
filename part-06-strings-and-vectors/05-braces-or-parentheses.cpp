// Part 6: Strings and Vectors
// Braces or parentheses?

#include <iostream>
#include <vector>

int main() {
    const std::vector<int> a{5};  // One element: 5
    const std::vector<int> b(5);  // Five elements, all 0

    std::cout << a.size() << "\n";
    std::cout << b.size() << "\n";
    return 0;
}

// Output:
//   1
//   5
