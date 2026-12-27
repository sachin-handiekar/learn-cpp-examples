// Part 11: Finding Bugs
// Exercise 3, solution

#include <cassert>
#include <iostream>
#include <string>

bool isPalindrome(const std::string& word) {
    for (std::size_t i{0}; i < word.size() / 2; ++i) {
        if (word[i] != word[word.size() - 1 - i]) {
            return false;
        }
    }
    return true;
}

int main() {
    assert(isPalindrome("level"));   // Odd length
    assert(isPalindrome("noon"));    // Even length
    assert(!isPalindrome("hello"));  // Not a palindrome
    assert(!isPalindrome("ab"));     // The shortest that isn't
    assert(isPalindrome("a"));       // One letter
    assert(isPalindrome(""));        // Empty
    std::cout << "All tests passed\n";
    return 0;
}

// Output:
//   All tests passed
