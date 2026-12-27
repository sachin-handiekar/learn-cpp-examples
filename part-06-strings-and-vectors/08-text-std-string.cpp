// Part 6: Strings and Vectors
// Text: std::string

#include <iostream>
#include <string>

int main() {
    const std::string first{"Ada"};
    const std::string last{"Lovelace"};
    const std::string full{first + " " + last};

    std::cout << full << "\n";
    if (first < last) {
        std::cout << first << " comes before " << last << "\n";
    }
    return 0;
}

// Output:
//   Ada Lovelace
//   Ada comes before Lovelace
