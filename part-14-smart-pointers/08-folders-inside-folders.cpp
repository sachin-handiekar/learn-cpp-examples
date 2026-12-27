// Part 14: Smart Pointers
// Put it together: folders inside folders

#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Folder {
public:
    Folder(const std::string& name, int fileSize, const Folder* parent = nullptr)
        : name_{name}, fileSize_{fileSize}, parent_{parent} {}

    // Creates a folder inside this one, and returns it so you can add more.
    Folder& add(const std::string& name, int fileSize) {
        children_.push_back(std::make_unique<Folder>(name, fileSize, this));
        return *children_.back();
    }

    int totalSize() const {
        int total{fileSize_};
        for (const auto& child : children_) {
            total += child->totalSize();
        }
        return total;
    }

    std::string path() const {
        if (parent_ == nullptr) {
            return name_;
        }
        return parent_->path() + "/" + name_;
    }

private:
    std::string name_;
    int fileSize_;
    const Folder* parent_;
    std::vector<std::unique_ptr<Folder>> children_{};
};

int main() {
    Folder home{"home", 10};
    Folder& photos{home.add("photos", 500)};
    const Folder& skye{photos.add("skye", 250)};
    home.add("music", 300);

    std::cout << skye.path() << "\n";
    std::cout << "Total: " << home.totalSize() << "\n";
    return 0;
}

// Output:
//   home/photos/skye
//   Total: 1060
