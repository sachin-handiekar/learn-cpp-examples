// Part 18: Handling Errors
// Exercise 3, solution

#include <iostream>
#include <optional>
#include <stdexcept>
#include <string>

std::optional<int> parseNumber(const std::string& text) {
    try {
        std::size_t used{0};
        const int number{std::stoi(text, &used)};
        if (used == text.size()) {
            return number;
        }
    } catch (const std::invalid_argument&) {
        // Not a number at all: fall through to "nothing"
    } catch (const std::out_of_range&) {
        // Too large for an int: the same
    }
    return std::nullopt;
}

int main() {
    for (const auto& text : {"42", "12abc", "hello", "99999999999"}) {
        std::cout << text << ": " << parseNumber(text).value_or(-1) << "\n";
    }
    return 0;
}

// Output:
//   42: 42
//   12abc: -1
//   hello: -1
//   99999999999: -1
