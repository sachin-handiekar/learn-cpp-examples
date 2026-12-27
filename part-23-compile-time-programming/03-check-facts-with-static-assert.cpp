// Part 23: Compile-Time Programming
// Check facts with static_assert

#include <iostream>

constexpr int square(int value) {
    return value * value;
}

static_assert(square(4) == 16);
static_assert(square(-3) == 9);

struct Pixel {
    unsigned char red{0};
    unsigned char green{0};
    unsigned char blue{0};
    unsigned char alpha{255};
};

static_assert(sizeof(Pixel) == 4, "Pixel must stay 4 bytes to match the image format");

int main() {
    std::cout << "All checks passed before this ran\n";
    return 0;
}

// Output:
//   All checks passed before this ran
