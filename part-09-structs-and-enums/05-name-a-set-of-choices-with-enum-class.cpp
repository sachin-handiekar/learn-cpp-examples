// Part 9: Structs and Enums
// Name a set of choices with enum class

#include <iostream>

enum class Status { waiting, sent, delivered };

int main() {
    Status status{Status::waiting};
    status = Status::sent;

    if (status == Status::sent) {
        std::cout << "On its way\n";
    }
    return 0;
}

// Output:
//   On its way
