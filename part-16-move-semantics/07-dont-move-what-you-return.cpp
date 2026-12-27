// Part 16: Move Semantics
// Don't move what you return

#include <iostream>
#include <string>
#include <utility>

class Letter {
public:
    explicit Letter(std::string text) : text_{std::move(text)} {
        std::cout << "built\n";
    }

    Letter(const Letter& other) : text_{other.text_} {
        std::cout << "copied\n";
    }

    Letter(Letter&& other) noexcept : text_{std::move(other.text_)} {
        std::cout << "moved\n";
    }

    const std::string& text() const {
        return text_;
    }

private:
    std::string text_;
};

Letter write() {
    Letter letter{"Dear Ada"};
    return letter;
}

int main() {
    const Letter letter{write()};
    std::cout << letter.text() << "\n";
    return 0;
}

// Output:
//   built
//   Dear Ada
