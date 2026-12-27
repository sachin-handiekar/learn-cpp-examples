// Part 20: Lambdas and Algorithms
// Exercise 2, solution

#include <algorithm>
#include <iostream>
#include <string>

bool isPalindrome(const std::string& word) {
    std::string reversed{word};
    std::reverse(reversed.begin(), reversed.end());
    return reversed == word;
}

int main() {
    for (const std::string word : {"level", "hello"}) {
        if (isPalindrome(word)) {
            std::cout << word << " is a palindrome\n";
        } else {
            std::cout << word << " isn't\n";
        }
    }
    return 0;
}

// Output:
//   level is a palindrome
//   hello isn't
