// Part 19: Standard Containers
// Only one of each: std::set

#include <iostream>
#include <set>
#include <string>
#include <vector>

int main() {
    const std::vector<std::string> visits{"Skye", "Mull", "Skye", "Iona", "Mull"};

    std::set<std::string> places{};
    for (const auto& place : visits) {
        if (!places.insert(place).second) {
            std::cout << "Back to " << place << "\n";
        }
    }

    std::cout << places.size() << " different places:";
    for (const auto& place : places) {
        std::cout << " " << place;
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   Back to Skye
//   Back to Mull
//   3 different places: Iona Mull Skye
