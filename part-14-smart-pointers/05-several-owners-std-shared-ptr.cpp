// Part 14: Smart Pointers
// Several owners: std::shared_ptr

#include <iostream>
#include <memory>
#include <string>

int main() {
    const auto photo{std::make_shared<std::string>("holiday.jpg")};
    std::cout << "Owners: " << photo.use_count() << "\n";
    {
        const auto album{photo};  // Copying is allowed
        std::cout << "Owners: " << photo.use_count() << "\n";
    }
    std::cout << "Owners: " << photo.use_count() << "\n";
    return 0;
}

// Output:
//   Owners: 1
//   Owners: 2
//   Owners: 1
