// Part 8: Pointers and Memory
// Arrays

#include <array>
#include <iostream>

int main() {
    int old[3]{70, 85, 90};               // Built-in array
    std::array<int, 3> better{70, 85, 90};  // The modern version

    std::cout << old[1] << "\n";
    std::cout << better[1] << " of " << better.size() << "\n";
    return 0;
}

// Output:
//   85
//   85 of 3
