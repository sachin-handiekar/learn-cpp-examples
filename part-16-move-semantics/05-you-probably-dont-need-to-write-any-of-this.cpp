// Part 16: Move Semantics
// You probably don't need to write any of this

#include <iostream>
#include <string>
#include <utility>
#include <vector>

struct Album {
    std::string title{};
    std::vector<std::string> songs{};
};

int main() {
    Album draft{"Demos", {"One", "Two"}};
    const Album released{std::move(draft)};
    std::cout << released.title << ": " << released.songs.size() << " songs\n";
    return 0;
}

// Output:
//   Demos: 2 songs
