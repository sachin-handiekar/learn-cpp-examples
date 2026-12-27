// Part 14: Smart Pointers
// Passing them to functions

#include <iostream>
#include <memory>
#include <string>
#include <utility>

struct Parcel {
    std::string contents{};
};

std::unique_ptr<Parcel> pack(const std::string& contents) {
    return std::make_unique<Parcel>(Parcel{contents});
}

void deliver(std::unique_ptr<Parcel> parcel) {
    std::cout << "Delivered: " << parcel->contents << "\n";
}  // The parcel is destroyed here

int main() {
    auto parcel{pack("books")};
    std::cout << "Packed: " << parcel->contents << "\n";
    deliver(std::move(parcel));
    return 0;
}

// Output:
//   Packed: books
//   Delivered: books
