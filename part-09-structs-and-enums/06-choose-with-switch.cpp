// Part 9: Structs and Enums
// Choose with switch

#include <iostream>
#include <string>

enum class Status { waiting, sent, delivered };

std::string describe(Status status) {
    switch (status) {
        case Status::waiting:
            return "Waiting to be sent";
        case Status::sent:
            return "On its way";
        case Status::delivered:
            return "Delivered";
    }
    return "Unknown";
}

int main() {
    std::cout << describe(Status::sent) << "\n";
    std::cout << describe(Status::delivered) << "\n";
    return 0;
}

// Output:
//   On its way
//   Delivered
