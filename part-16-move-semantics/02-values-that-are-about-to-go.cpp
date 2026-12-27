// Part 16: Move Semantics
// Values that are about to go

#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> loadNames() {
    return {"Ada", "Grace", "Alan"};
}

int main() {
    std::vector<std::string> names{};
    names = loadNames();  // Moved, not copied
    std::cout << names.size() << "\n";
    return 0;
}

// Output:
//   3
