#include "product.h"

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
