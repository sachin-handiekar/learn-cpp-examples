// Part 16: Move Semantics
// After a move

#include <iostream>
#include <string>
#include <utility>
#include <vector>

int main() {
    std::vector<std::string> lines{};
    std::string line{"first line"};

    lines.push_back(std::move(line));
    line = "second line";  // A new value, so it's fine to use again
    lines.push_back(std::move(line));

    for (const auto& text : lines) {
        std::cout << text << "\n";
    }
    return 0;
}

// Output:
//   first line
//   second line
