// Part 27: Performance
// The final project: a fast running average

#include <array>
#include <cstddef>
#include <deque>
#include <map>
#include <numeric>
#include <random>
#include <string>
#include <unordered_map>
#include <vector>

#include "bench.h"

constexpr std::size_t windowSize{100};

struct Reading {
    std::string station{};
    int degrees{0};
};

// Version 1: add up the whole window every time.
class SimpleAverages {
public:
    double add(const Reading& reading) {
        std::deque<int>& recent{stations_[reading.station]};
        recent.push_back(reading.degrees);
        if (recent.size() > windowSize) {
            recent.pop_front();
        }
        const int total{std::accumulate(recent.begin(), recent.end(), 0)};
        return static_cast<double>(total) / static_cast<double>(recent.size());
    }

private:
    std::map<std::string, std::deque<int>> stations_{};
};

// Version 2: keep a running total, and only adjust it.
class RunningAverages {
public:
    double add(const Reading& reading) {
        Station& station{stations_[reading.station]};
        station.recent.push_back(reading.degrees);
        station.total += reading.degrees;
        if (station.recent.size() > windowSize) {
            station.total -= station.recent.front();
            station.recent.pop_front();
        }
        return static_cast<double>(station.total) / static_cast<double>(station.recent.size());
    }

private:
    struct Station {
        std::deque<int> recent{};
        int total{0};
    };
    std::map<std::string, Station> stations_{};
};

// Version 3: numbered stations, and a fixed block of memory for each.
class FastAverages {
public:
    explicit FastAverages(std::size_t stationCount) : stations_(stationCount) {}

    double add(std::size_t id, int degrees) {
        Station& station{stations_[id]};
        station.total += degrees - station.recent[station.next];
        station.recent[station.next] = degrees;
        station.next = (station.next + 1) % windowSize;
        if (station.count < windowSize) {
            ++station.count;
        }
        return static_cast<double>(station.total) / static_cast<double>(station.count);
    }

private:
    struct Station {
        std::array<int, windowSize> recent{};
        std::size_t next{0};
        std::size_t count{0};
        int total{0};
    };
    std::vector<Station> stations_;
};

struct NumberedReading {
    std::size_t id{0};
    int degrees{0};
};

int main() {
    std::mt19937 random{1};
    std::vector<Reading> readings{};
    readings.reserve(1000000);
    for (int i{0}; i < 1000000; ++i) {
        const auto station{random() % 50};
        readings.push_back({"Weather station number " + std::to_string(station),
                            static_cast<int>(random() % 40) - 10});
    }

    // Look up each name once, and use its number from then on.
    std::unordered_map<std::string, std::size_t> ids{};
    std::vector<NumberedReading> numbered{};
    numbered.reserve(readings.size());
    for (const auto& reading : readings) {
        const auto [position, isNew]{ids.try_emplace(reading.station, ids.size())};
        numbered.push_back({position->second, reading.degrees});
    }

    double first{0};
    double second{0};
    double third{0};
    report("1. Add up every time", [&]() {
        SimpleAverages averages{};
        first = 0;
        for (const auto& reading : readings) {
            first += averages.add(reading);
        }
    });
    report("2. Running total", [&]() {
        RunningAverages averages{};
        second = 0;
        for (const auto& reading : readings) {
            second += averages.add(reading);
        }
    });
    report("3. Numbers and fixed arrays", [&]() {
        FastAverages averages{ids.size()};
        third = 0;
        for (const auto& reading : numbered) {
            third += averages.add(reading.id, reading.degrees);
        }
    });

    if (first == second && second == third) {
        std::cout << "All three agree\n";
    }
    return 0;
}

// Example output (yours will differ):
//   1. Add up every time: 51.2762 ms
//   2. Running total: 27.7916 ms
//   3. Numbers and fixed arrays: 0.760083 ms
//   All three agree
