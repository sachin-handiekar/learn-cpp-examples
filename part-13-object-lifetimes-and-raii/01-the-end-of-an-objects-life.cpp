// Part 13: Object Lifetimes and RAII
// The end of an object's life

#include <iostream>
#include <string>

class Guest {
public:
    explicit Guest(const std::string& name) : name_{name} {
        std::cout << name_ << " arrives\n";
    }

    ~Guest() {
        std::cout << name_ << " leaves\n";
    }

private:
    std::string name_;
};

int main() {
    const Guest ada{"Ada"};
    {
        const Guest grace{"Grace"};
        std::cout << "Inner block ends\n";
    }
    const Guest alan{"Alan"};
    std::cout << "main ends\n";
    return 0;
}

// Output:
//   Ada arrives
//   Grace arrives
//   Inner block ends
//   Grace leaves
//   Alan arrives
//   main ends
//   Alan leaves
//   Ada leaves
