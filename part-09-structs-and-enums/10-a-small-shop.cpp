// Part 9: Structs and Enums
// Put it together: a small shop

#include <iostream>
#include <string>
#include <vector>

enum class Category { food, clothes, books };

struct Product {
    std::string name{};
    Category category{Category::food};
    int priceInPence{0};
    int stock{0};
};

std::string toString(Category category) {
    switch (category) {
        case Category::food:
            return "food";
        case Category::clothes:
            return "clothes";
        case Category::books:
            return "books";
    }
    return "unknown";
}

// Returns nullptr if there's no product with that name.
Product* findProduct(std::vector<Product>& products, const std::string& name) {
    for (auto& product : products) {
        if (product.name == name) {
            return &product;
        }
    }
    return nullptr;
}

// Returns true if the sale went through.
bool sell(std::vector<Product>& products, const std::string& name, int quantity) {
    Product* product{findProduct(products, name)};
    if (product == nullptr || product->stock < quantity) {
        return false;
    }
    product->stock -= quantity;
    return true;
}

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

// Output:
//   Sold 30 apples
//   Not enough atlases
//   Apple (food): 45p, 70 left
//   Scarf (clothes): 1250p, 8 left
//   Atlas (books): 2999p, 2 left
