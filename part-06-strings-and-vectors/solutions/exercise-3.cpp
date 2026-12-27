// Part 6: Strings and Vectors
// Exercise 3, solution

#include <iostream>
#include <string>

bool isPalindrome(std::string word) {
    for (std::size_t i{0}; i < word.size() / 2; ++i) {
        if (word[i] != word[word.size() - 1 - i]) {
            return false;
        }
    }
    return true;
}

int main() {
    for (std::string word : {"level", "noon", "hello"}) {
        if (isPalindrome(word)) {
            std::cout << word << " is a palindrome\n";
        } else {
            std::cout << word << " is not a palindrome\n";
        }
    }
    return 0;
}

// Output:
//   level is a palindrome
//   noon is a palindrome
//   hello is not a palindrome
