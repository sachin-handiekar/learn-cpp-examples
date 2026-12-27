// Part 6: Strings and Vectors
// Add and remove elements

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> shopping{};

    shopping.push_back("bread");
    shopping.push_back("milk");
    shopping.push_back("apples");
    std::cout << "Items: " << shopping.size() << "\n";

    shopping.pop_back();
    std::cout << "Last item is now " << shopping.back() << "\n";

    shopping.clear();
    if (shopping.empty()) {
        std::cout << "The list is empty\n";
    }
    return 0;
}

// Output:
//   Items: 3
//   Last item is now milk
//   The list is empty
