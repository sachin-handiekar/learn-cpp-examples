// Part 23: Compile-Time Programming
// Put it together: colours that can't be wrong

#include <iostream>
#include <stdexcept>
#include <string_view>

struct Colour {
    int red{0};
    int green{0};
    int blue{0};
};

constexpr int hexDigit(char c) {
    if (c >= '0' && c <= '9') {
        return c - '0';
    }
    if (c >= 'a' && c <= 'f') {
        return c - 'a' + 10;
    }
    throw std::invalid_argument{"not a hex digit"};
}

consteval Colour colour(std::string_view text) {
    if (text.size() != 7 || text[0] != '#') {
        throw std::invalid_argument{"a colour looks like #ff8800"};
    }
    return Colour{hexDigit(text[1]) * 16 + hexDigit(text[2]),
                  hexDigit(text[3]) * 16 + hexDigit(text[4]),
                  hexDigit(text[5]) * 16 + hexDigit(text[6])};
}

int main() {
    constexpr Colour orange{colour("#ff8800")};
    std::cout << orange.red << " " << orange.green << " " << orange.blue << "\n";
    return 0;
}

// Output:
//   255 136 0
