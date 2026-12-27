// Part 21: Templates
// Exercise 1, solution

#include <iostream>
#include <string>
#include <vector>

template <typename T>
bool contains(const std::vector<T>& values, const T& wanted) {
    for (const T& value : values) {
        if (value == wanted) {
            return true;
        }
    }
    return false;
}

int main() {
    const std::vector<int> numbers{4, 8, 15};
    const std::vector<std::string> names{"Ada", "Grace"};

    if (contains(numbers, 8)) {
        std::cout << "Found 8\n";
    }
    if (!contains(names, std::string{"Alan"})) {
        std::cout << "No Alan\n";
    }
    return 0;
}

// Output:
//   Found 8
//   No Alan
