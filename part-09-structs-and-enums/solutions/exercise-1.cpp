// Part 9: Structs and Enums
// Exercise 1, solution

#include <iostream>
#include <string>
#include <vector>

struct Book {
    std::string title{};
    std::string author{};
    int pages{0};
};

Book longestBook(const std::vector<Book>& books) {
    Book longest{books[0]};
    for (const auto& book : books) {
        if (book.pages > longest.pages) {
            longest = book;
        }
    }
    return longest;
}

int main() {
    const std::vector<Book> books{
        {"Emma", "Jane Austen", 474},
        {"Dracula", "Bram Stoker", 418},
        {"Middlemarch", "George Eliot", 880},
    };

    const Book longest{longestBook(books)};
    std::cout << longest.title << " by " << longest.author << "\n";
    return 0;
}

// Output:
//   Middlemarch by George Eliot
