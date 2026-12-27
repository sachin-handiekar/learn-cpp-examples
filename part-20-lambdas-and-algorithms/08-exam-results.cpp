// Part 20: Lambdas and Algorithms
// Put it together: exam results

#include <algorithm>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

struct Result {
    std::string name{};
    int mark{0};
};

// The middle value once they're sorted. The vector must not be empty.
double median(std::vector<int> marks) {
    std::sort(marks.begin(), marks.end());
    const std::size_t middle{marks.size() / 2};
    if (marks.size() % 2 == 1) {
        return marks[middle];
    }
    return (marks[middle - 1] + marks[middle]) / 2.0;
}

int main() {
    std::vector<Result> results{
        {"Ada", 91}, {"Bob", 48}, {"Cleo", 77}, {"Dev", 85}, {"Ed", 4},
    };
    int passMark{50};

    std::vector<int> marks{};
    std::transform(results.begin(), results.end(), std::back_inserter(marks),
                   [](const Result& result) { return result.mark; });

    const double mean{std::accumulate(marks.begin(), marks.end(), 0.0) /
                      static_cast<double>(marks.size())};
    std::cout << "Mean " << mean << ", median " << median(marks) << "\n";

    const auto best{std::max_element(
        results.begin(), results.end(),
        [](const Result& a, const Result& b) { return a.mark < b.mark; })};
    std::cout << "Best: " << best->name << "\n";

    std::erase_if(results, [passMark](const Result& result) { return result.mark < passMark; });
    std::sort(results.begin(), results.end(),
              [](const Result& a, const Result& b) { return a.mark > b.mark; });

    std::cout << "Passed:";
    for (const auto& result : results) {
        std::cout << " " << result.name;
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   Mean 61, median 77
//   Best: Ada
//   Passed: Ada Dev Cleo
