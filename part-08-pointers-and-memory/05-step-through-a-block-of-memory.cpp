// Part 8: Pointers and Memory
// Step through a block of memory

#include <iostream>
#include <vector>

int main() {
    const std::vector<int> scores{70, 85, 90};
    const int* first{scores.data()};

    std::cout << *first << "\n";
    std::cout << *(first + 1) << "\n";
    std::cout << first[2] << "\n";
    return 0;
}

// Output:
//   70
//   85
//   90
