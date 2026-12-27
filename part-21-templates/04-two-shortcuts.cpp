// Part 21: Templates
// Two shortcuts

#include <iostream>

template <typename T>
void show(const T& value) {
    std::cout << value << "\n";
}

void show(bool value) {
    if (value) {
        std::cout << "yes\n";
    } else {
        std::cout << "no\n";
    }
}

int main() {
    show(42);
    show(true);
    return 0;
}

// Output:
//   42
//   yes
