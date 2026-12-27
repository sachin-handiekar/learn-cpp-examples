// Part 7: References and const
// Copies by default

#include <iostream>

int main() {
    int original{5};
    int copy{original};

    copy = 100;
    std::cout << original << " " << copy << "\n";
    return 0;
}

// Output:
//   5 100
