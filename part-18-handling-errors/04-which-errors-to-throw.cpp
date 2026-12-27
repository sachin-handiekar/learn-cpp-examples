// Part 18: Handling Errors
// Which errors to throw

#include <iostream>
#include <stdexcept>
#include <string>

void readNumber(const std::string& text) {
    try {
        const int number{std::stoi(text)};
        std::cout << "Number: " << number << "\n";
    } catch (const std::invalid_argument&) {
        std::cout << "\"" << text << "\" isn't a number\n";
    } catch (const std::out_of_range&) {
        std::cout << "\"" << text << "\" is too large for an int\n";
    }
}

int main() {
    readNumber("42");
    readNumber("hello");
    readNumber("99999999999");
    readNumber("12abc");
    return 0;
}

// Output:
//   Number: 42
//   "hello" isn't a number
//   "99999999999" is too large for an int
//   Number: 12
