// Part 19: Standard Containers
// The trap in square brackets

#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, int> ages{{"Ada", 36}};

    if (ages["Grace"] == 0) {
        std::cout << "Grace isn't there... or is she?\n";
    }
    std::cout << ages.size() << " people\n";
    return 0;
}

// Output:
//   Grace isn't there... or is she?
//   2 people
