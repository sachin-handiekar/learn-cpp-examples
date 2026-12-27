// Part 8: Pointers and Memory
// Pointing at nothing

#include <iostream>
#include <string>
#include <vector>

// Returns a pointer to the matching name, or nullptr if there isn't one.
const std::string* findName(const std::vector<std::string>& names, char initial) {
    for (const auto& name : names) {
        if (name[0] == initial) {
            return &name;
        }
    }
    return nullptr;
}

int main() {
    const std::vector<std::string> names{"Ada", "Grace", "Linus"};

    for (char initial : {'G', 'Z'}) {
        const std::string* found{findName(names, initial)};
        if (found != nullptr) {
            std::cout << initial << ": " << *found << "\n";
        } else {
            std::cout << initial << ": nobody\n";
        }
    }
    return 0;
}

// Output:
//   G: Grace
//   Z: nobody
