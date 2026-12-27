// Part 9: Structs and Enums
// Several yes-or-no values in one number

#include <cstdint>
#include <iostream>

int main() {
    const std::uint32_t canRead{1};   // 001 in binary
    const std::uint32_t canWrite{2};  // 010
    const std::uint32_t canRun{4};    // 100

    const std::uint32_t permissions{canRead | canRun};  // 101

    if ((permissions & canRun) != 0) {
        std::cout << "Can run\n";
    }
    if ((permissions & canWrite) == 0) {
        std::cout << "Can't write\n";
    }
    return 0;
}

// Output:
//   Can run
//   Can't write
