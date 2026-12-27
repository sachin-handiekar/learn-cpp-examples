// Part 14: Smart Pointers
// Cleaning up in another way

#include <cstdio>
#include <iostream>
#include <memory>

struct CloseFile {
    void operator()(std::FILE* file) const {
        std::fclose(file);
        std::cout << "File closed\n";
    }
};

using FilePointer = std::unique_ptr<std::FILE, CloseFile>;

bool saveNote(const char* text) {
    const FilePointer file{std::fopen("note.txt", "w")};
    if (file == nullptr) {
        return false;
    }
    std::fputs(text, file.get());
    return true;
}

int main() {
    if (saveNote("Buy milk\n")) {
        std::cout << "Saved\n";
    }
    return 0;
}

// Output:
//   File closed
//   Saved
