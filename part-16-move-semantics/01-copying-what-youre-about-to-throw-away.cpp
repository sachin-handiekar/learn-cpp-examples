// Part 16: Move Semantics
// Copying what you're about to throw away

#include <iostream>
#include <utility>
#include <vector>

int main() {
    std::vector<int> old{1, 2, 3};

    const std::vector<int> copied{old};
    std::cout << "After a copy, old has " << old.size() << "\n";

    const std::vector<int> moved{std::move(old)};
    std::cout << "After a move, moved has " << moved.size() << "\n";
    return 0;
}

// Output:
//   After a copy, old has 3
//   After a move, moved has 3
