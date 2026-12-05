#pragma once
#include <cstdint>
#include <string>

class Price {
public:
    Price();

    static Price FromKopecks(std::int64_t kopecks);

    std::int64_t Kopecks() const;
    std::string ToString() const;

private:
    explicit Price(std::int64_t kopecks);
    std::int64_t kopecks_;
};