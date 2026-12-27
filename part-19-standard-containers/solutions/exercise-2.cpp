// Part 19: Standard Containers
// Exercise 2, solution

#include <iostream>
#include <optional>
#include <string>
#include <unordered_map>

using PhoneBook = std::unordered_map<std::string, std::string>;

std::optional<std::string> findNumber(const PhoneBook& book, const std::string& name) {
    const auto found{book.find(name)};
    if (found == book.end()) {
        return std::nullopt;
    }
    return found->second;
}

int main() {
    const PhoneBook book{{"Ada", "01632 960001"}, {"Alan", "01632 960002"}};
    std::cout << findNumber(book, "Ada").value_or("unknown") << "\n";
    std::cout << findNumber(book, "Grace").value_or("unknown") << "\n";
    return 0;
}

// Output:
//   01632 960001
//   unknown
