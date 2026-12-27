// Part 22: Concepts and Ranges
// Put it together: a sales report

#include <algorithm>
#include <concepts>
#include <iostream>
#include <ranges>
#include <string>
#include <vector>

struct Sale {
    std::string product{};
    int pence{0};
    bool refunded{false};
};

// Adds up any range of whole numbers.
template <std::ranges::input_range Range>
    requires std::integral<std::ranges::range_value_t<Range>>
long long sum(Range&& numbers) {
    long long total{0};
    for (const auto number : numbers) {
        total += number;
    }
    return total;
}

int main() {
    std::vector<Sale> sales{
        {"Tent", 12000}, {"Mug", 850}, {"Lamp", 2400, true}, {"Boots", 8900}, {"Map", 1000},
    };

    const auto wasKept{[](const Sale& sale) { return !sale.refunded; }};
    std::cout << "Total: "
              << sum(sales | std::views::filter(wasKept) | std::views::transform(&Sale::pence))
              << "\n";

    std::ranges::sort(sales, std::ranges::greater{}, &Sale::pence);
    std::cout << "Best sellers:";
    for (const auto& sale : sales | std::views::filter(wasKept) | std::views::take(2)) {
        std::cout << " " << sale.product;
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   Total: 22750
//   Best sellers: Tent Boots
