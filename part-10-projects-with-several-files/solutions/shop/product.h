#pragma once

#include <string>
#include <vector>

enum class Category { food, clothes, books };

struct Product {
    std::string name{};
    Category category{Category::food};
    int priceInPence{0};
    int stock{0};
};

std::string toString(Category category);
Product* findProduct(std::vector<Product>& products, const std::string& name);
bool sell(std::vector<Product>& products, const std::string& name, int quantity);
