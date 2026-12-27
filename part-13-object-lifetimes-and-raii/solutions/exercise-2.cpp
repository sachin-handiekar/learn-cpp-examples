// Part 13: Object Lifetimes and RAII
// Exercise 2, solution

#include <iostream>
#include <string>

class Indent {
public:
    explicit Indent(int& depth) : depth_{depth} {
        ++depth_;
    }

    ~Indent() {
        --depth_;
    }

    Indent(const Indent&) = delete;
    Indent& operator=(const Indent&) = delete;

private:
    int& depth_;
};

void print(int depth, const std::string& text) {
    std::cout << std::string(static_cast<std::size_t>(depth) * 2, ' ') << text << "\n";
}

int main() {
    int depth{0};
    print(depth, "Shopping");
    {
        const Indent indent{depth};
        print(depth, "Fruit");
        {
            const Indent more{depth};
            print(depth, "Apples");
        }
        print(depth, "Bread");
    }
    print(depth, "Done");
    return 0;
}

// Output:
//   Shopping
//     Fruit
//       Apples
//     Bread
//   Done
