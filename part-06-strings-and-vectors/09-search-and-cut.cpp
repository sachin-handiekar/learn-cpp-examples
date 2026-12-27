// Part 6: Strings and Vectors
// Search and cut

#include <iostream>
#include <string>

int main() {
    const std::string email{"ada@example.com"};
    const std::size_t position{email.find('@')};

    if (position == std::string::npos) {
        std::cout << "That isn't an email address\n";
    } else {
        std::cout << "User: " << email.substr(0, position) << "\n";
        std::cout << "Site: " << email.substr(position + 1) << "\n";
    }
    return 0;
}

// Output:
//   User: ada
//   Site: example.com
