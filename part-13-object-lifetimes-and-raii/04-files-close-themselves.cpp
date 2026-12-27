// Part 13: Object Lifetimes and RAII
// Files close themselves

#include <fstream>
#include <iostream>
#include <string>

int main() {
    {
        std::ofstream file{"shopping.txt"};
        file << "bread\n";
        file << "milk\n";
    }  // The file is closed here

    std::ifstream file{"shopping.txt"};
    if (!file) {
        std::cout << "Couldn't open the file\n";
        return 1;
    }

    std::string line{};
    while (std::getline(file, line)) {
        std::cout << "- " << line << "\n";
    }
    return 0;
}

// Output:
//   - bread
//   - milk
