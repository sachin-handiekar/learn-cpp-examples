// Part 18: Handling Errors
// Put it together: a settings reader

#include <iostream>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

struct Setting {
    std::string name{};
    std::string value{};
};

Setting parseLine(const std::string& line) {
    const auto position{line.find('=')};
    if (position == std::string::npos) {
        throw std::runtime_error{"no '=' in \"" + line + "\""};
    }
    return Setting{line.substr(0, position), line.substr(position + 1)};
}

std::optional<std::string> findSetting(const std::vector<Setting>& settings,
                                       const std::string& name) {
    for (const auto& setting : settings) {
        if (setting.name == name) {
            return setting.value;
        }
    }
    return std::nullopt;
}

int readVolume(const std::vector<Setting>& settings) {
    const int volume{std::stoi(findSetting(settings, "volume").value_or("50"))};
    if (volume < 0 || volume > 100) {
        throw std::out_of_range{"volume must be from 0 to 100"};
    }
    return volume;
}

void tryLines(const std::vector<std::string>& lines) {
    try {
        std::vector<Setting> settings{};
        for (const auto& line : lines) {
            settings.push_back(parseLine(line));
        }
        const int volume{readVolume(settings)};
        std::cout << "Volume is " << volume << "\n";
    } catch (const std::exception& error) {
        std::cout << "Bad settings: " << error.what() << "\n";
    }
}

int main() {
    tryLines({"name=Ada", "volume=70"});
    tryLines({"name=Ada"});
    tryLines({"volume 70"});
    tryLines({"volume=700"});
    return 0;
}

// Output:
//   Volume is 70
//   Volume is 50
//   Bad settings: no '=' in "volume 70"
//   Bad settings: volume must be from 0 to 100
