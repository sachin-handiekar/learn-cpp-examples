// Part 21: Templates
// Two shortcuts

#include <iostream>
#include <vector>

void printAll(const auto& values) {
    for (const auto& value : values) {
        std::cout << value << " ";
    }
    std::cout << "\n";
}

int main() {
    printAll(std::vector<int>{1, 2, 3});
    printAll(std::vector<double>{0.5, 1.5});
    return 0;
}

// Output:
//   1 2 3 
//   0.5 1.5 
