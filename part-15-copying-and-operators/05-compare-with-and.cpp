// Part 15: Copying and Operators
// Compare with == and <

#include <iostream>
#include <string>

struct Version {
    int major{0};
    int minor{0};

    bool operator==(const Version&) const = default;
    auto operator<=>(const Version&) const = default;
};

int main() {
    const Version old{1, 9};
    const Version current{2, 0};

    if (old < current) {
        std::cout << "Update available\n";
    }
    if (current == Version{2, 0}) {
        std::cout << "You have 2.0\n";
    }
    return 0;
}

// Output:
//   Update available
//   You have 2.0
