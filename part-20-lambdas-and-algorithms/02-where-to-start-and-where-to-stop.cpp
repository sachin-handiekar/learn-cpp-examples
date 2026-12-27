// Part 20: Lambdas and Algorithms
// Where to start and where to stop

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main() {
    const std::vector<std::string> names{"Ada", "Grace", "Alan"};

    const auto found{std::find(names.begin(), names.end(), "Grace")};
    if (found != names.end()) {
        std::cout << *found << " is at index " << found - names.begin() << "\n";
    }

    std::cout << std::count(names.begin(), names.end(), "Bob") << " Bobs\n";
    return 0;
}

// Output:
//   Grace is at index 1
//   0 Bobs
