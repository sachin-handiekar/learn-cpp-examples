// Part 16: Move Semantics
// Put it together: a print queue

#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Document {
public:
    Document(std::string title, int pages)
        : title_{std::move(title)}, text_(static_cast<std::size_t>(pages) * 3000, 'x') {}

    Document(const Document&) = delete;
    Document& operator=(const Document&) = delete;
    Document(Document&&) noexcept = default;
    Document& operator=(Document&&) noexcept = default;

    const std::string& title() const {
        return title_;
    }

    std::size_t size() const {
        return text_.size();
    }

private:
    std::string title_;
    std::string text_;
};

class PrintQueue {
public:
    void add(Document document) {
        waiting_.push_back(std::move(document));
    }

    void printAll() {
        for (const auto& document : waiting_) {
            std::cout << document.title() << ": " << document.size() << " characters\n";
        }
        waiting_.clear();
    }

private:
    std::vector<Document> waiting_{};
};

int main() {
    PrintQueue queue{};
    queue.add(Document{"Letter", 1});

    Document report{"Report", 200};
    queue.add(std::move(report));

    queue.printAll();
    return 0;
}

// Output:
//   Letter: 3000 characters
//   Report: 600000 characters
