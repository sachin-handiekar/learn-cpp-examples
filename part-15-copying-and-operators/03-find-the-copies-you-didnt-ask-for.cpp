// Part 15: Copying and Operators
// Find the copies you didn't ask for

#include <iostream>
#include <string>
#include <vector>

int copies{0};

struct Book {
    std::string title{};
    int pages{0};

    Book(const std::string& bookTitle, int bookPages) : title{bookTitle}, pages{bookPages} {}

    Book(const Book& other) : title{other.title}, pages{other.pages} {
        ++copies;
    }
};

int pagesByValue(Book book) {
    return book.pages;
}

int pagesByReference(const Book& book) {
    return book.pages;
}

int main() {
    std::vector<Book> books{};
    books.reserve(3);
    books.emplace_back("Dune", 612);
    books.emplace_back("Emma", 474);
    books.emplace_back("Ulysses", 730);

    int total{0};

    copies = 0;
    for (auto book : books) {
        total += pagesByValue(book);
    }
    std::cout << "By value:     " << copies << " copies\n";

    copies = 0;
    for (const auto& book : books) {
        total += pagesByReference(book);
    }
    std::cout << "By reference: " << copies << " copies\n";

    std::cout << "Pages counted: " << total << "\n";
    return 0;
}

// Output:
//   By value:     6 copies
//   By reference: 0 copies
//   Pages counted: 3632
