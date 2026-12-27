// Part 18: Handling Errors
// "There may be no answer": std::optional

#include <iostream>
#include <optional>
#include <string>
#include <vector>

struct Person {
    std::string name{};
    int age{0};
};

std::optional<int> findAge(const std::vector<Person>& people, const std::string& name) {
    for (const auto& person : people) {
        if (person.name == name) {
            return person.age;
        }
    }
    return std::nullopt;
}

int main() {
    const std::vector<Person> people{{"Ada", 36}, {"Alan", 41}};

    const auto age{findAge(people, "Ada")};
    if (age) {
        std::cout << "Ada is " << *age << "\n";
    }

    if (!findAge(people, "Grace")) {
        std::cout << "Grace isn't in the list\n";
    }

    std::cout << "Or a default: " << findAge(people, "Grace").value_or(0) << "\n";
    return 0;
}

// Output:
//   Ada is 36
//   Grace isn't in the list
//   Or a default: 0
