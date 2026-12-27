// Part 15: Copying and Operators
// Put it together: a shopping basket

#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

struct Money {
    int pence{0};

    Money& operator+=(const Money& other) {
        pence += other.pence;
        return *this;
    }

    bool operator==(const Money&) const = default;
    auto operator<=>(const Money&) const = default;
};

Money operator*(const Money& price, int quantity) {
    return Money{price.pence * quantity};
}

std::ostream& operator<<(std::ostream& out, const Money& money) {
    out << money.pence / 100 << "." << std::setw(2) << std::setfill('0') << money.pence % 100;
    return out;
}

struct Item {
    std::string name{};
    Money price{};
    int quantity{1};
};

Money totalOf(const std::vector<Item>& basket) {
    Money total{};
    for (const auto& item : basket) {
        total += item.price * item.quantity;
    }
    return total;
}

int main() {
    std::vector<Item> basket{{"Bread", {140}, 2}, {"Cheese", {425}, 1}};
    const std::vector<Item> saved{basket};  // A separate copy

    basket.push_back({"Olives", {299}, 3});

    std::cout << "Saved:  " << totalOf(saved) << "\n";
    std::cout << "Now:    " << totalOf(basket) << "\n";
    if (totalOf(basket) > Money{1500}) {
        std::cout << "Free delivery!\n";
    }
    return 0;
}

// Output:
//   Saved:  7.05
//   Now:    16.02
//   Free delivery!
