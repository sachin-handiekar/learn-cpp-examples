// Part 19: Standard Containers
// Look things up: std::map

#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, int> stock{{"pears", 12}, {"apples", 30}};

    stock["figs"] = 5;     // Adds a new key
    stock["apples"] -= 4;  // Changes an existing value

    for (const auto& [name, count] : stock) {
        std::cout << name << ": " << count << "\n";
    }

    if (stock.contains("pears")) {
        std::cout << "We have pears\n";
    }
    stock.erase("pears");
    std::cout << stock.size() << " kinds left\n";
    return 0;
}

// Output:
//   apples: 26
//   figs: 5
//   pears: 12
//   We have pears
//   2 kinds left
