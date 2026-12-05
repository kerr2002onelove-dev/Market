#include "Price.h"
#include <stdexcept>

Price::Price() : kopecks_(0) {
}

Price::Price(std::int64_t kopecks) : kopecks_(kopecks) {
}

Price Price::FromKopecks(std::int64_t kopecks) {
    if (kopecks < 0) {
        throw std::invalid_argument("Price must not be negative");
    }
    return Price(kopecks);
}

std::int64_t Price::Kopecks() const {
    return kopecks_;
}

std::string Price::ToString() const {
    std::int64_t rubles = kopecks_ / 100;
    std::int64_t kop = kopecks_ % 100;

    std::string result = std::to_string(rubles) + ".";
    if (kop < 10) {
        result += "0";
    }
    result += std::to_string(kop) + " RUB";
    return result;
}