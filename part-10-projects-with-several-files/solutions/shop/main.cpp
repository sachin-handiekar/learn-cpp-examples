#include <iostream>

#include "product.h"

int main() {
    std::vector<Product> products{
        {"Apple", Category::food, 45, 100},
        {"Scarf", Category::clothes, 1250, 8},
        {"Atlas", Category::books, 2999, 2},
    };

    if (sell(products, "Apple", 30)) {
        std::cout << "Sold 30 apples\n";
    }
    if (!sell(products, "Atlas", 5)) {
        std::cout << "Not enough atlases\n";
    }

    for (const auto& product : products) {
        std::cout << product.name << " (" << toString(product.category) << "): "
                  << product.priceInPence << "p, " << product.stock << " left\n";
    }
    return 0;
}
