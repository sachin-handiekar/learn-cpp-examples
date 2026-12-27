// Part 2: Variables and Types
// The types you need first

#include <iostream>
#include <string>

int main() {
    std::string name{"Ada"};
    int lives{3};
    double height{1.68};
    char grade{'A'};
    bool finished{false};

    std::cout << name << " has " << lives << " lives\n";
    std::cout << "Height: " << height << ", grade: " << grade << "\n";
    std::cout << "Finished? " << finished << "\n";
    return 0;
}

// Output:
//   Ada has 3 lives
//   Height: 1.68, grade: A
//   Finished? 0
