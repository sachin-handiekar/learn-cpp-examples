// Part 20: Lambdas and Algorithms
// A small toolbox

#include <algorithm>
#include <iostream>
#include <iterator>
#include <numeric>
#include <string>
#include <vector>

int main() {
    std::vector<int> prices{250, 1200, 75, 600};

    const int total{std::accumulate(prices.begin(), prices.end(), 0)};
    std::cout << "Total: " << total << "\n";

    const auto dearest{std::max_element(prices.begin(), prices.end())};
    std::cout << "Dearest: " << *dearest << "\n";

    std::vector<int> halfPrice{};
    std::transform(prices.begin(), prices.end(), std::back_inserter(halfPrice),
                   [](int price) { return price / 2; });
    std::cout << "First at half price: " << halfPrice[0] << "\n";

    std::erase_if(prices, [](int price) { return price > 500; });
    std::cout << "Up to 500: " << prices.size() << "\n";

    std::string word{"stressed"};
    std::reverse(word.begin(), word.end());
    std::cout << word << "\n";
    return 0;
}

// Output:
//   Total: 2125
//   Dearest: 1200
//   First at half price: 125
//   Up to 500: 2
//   desserts
