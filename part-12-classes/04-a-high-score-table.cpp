// Part 12: Classes
// Put it together: a high score table

#include <iostream>
#include <string>
#include <utility>
#include <vector>

struct Entry {
    std::string name{};
    int score{0};
};

class HighScores {
public:
    explicit HighScores(std::size_t limit) : limit_{limit} {}

    // Returns true if the score made it into the table.
    bool add(const Entry& entry) {
        entries_.push_back(entry);

        // Move the new entry up until it's in the right place.
        std::size_t place{entries_.size() - 1};
        while (place > 0 && entries_[place].score > entries_[place - 1].score) {
            std::swap(entries_[place], entries_[place - 1]);
            --place;
        }

        if (entries_.size() > limit_) {
            entries_.pop_back();
        }
        return place < limit_;
    }

    const std::vector<Entry>& entries() const {
        return entries_;
    }

private:
    std::size_t limit_;
    std::vector<Entry> entries_{};
};

int main() {
    HighScores table{3};
    table.add({"Ada", 70});
    table.add({"Grace", 95});
    table.add({"Alan", 80});

    if (table.add({"Linus", 85})) {
        std::cout << "Linus is in!\n";
    }
    if (!table.add({"Dennis", 60})) {
        std::cout << "Not this time, Dennis\n";
    }

    for (const auto& entry : table.entries()) {
        std::cout << entry.name << " " << entry.score << "\n";
    }
    return 0;
}

// Output:
//   Linus is in!
//   Not this time, Dennis
//   Grace 95
//   Linus 85
//   Alan 80
