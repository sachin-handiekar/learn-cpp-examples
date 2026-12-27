// Part 9: Structs and Enums
// Exercise 2, solution

#include <iostream>

enum class Direction { north, east, south, west };

Direction turnRight(Direction direction) {
    switch (direction) {
        case Direction::north:
            return Direction::east;
        case Direction::east:
            return Direction::south;
        case Direction::south:
            return Direction::west;
        case Direction::west:
            return Direction::north;
    }
    return direction;
}

int main() {
    if (turnRight(Direction::west) == Direction::north) {
        std::cout << "Back to north\n";
    }
    return 0;
}

// Output:
//   Back to north
