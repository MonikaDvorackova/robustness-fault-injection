#pragma once
#include <cmath>
#include <limits>
#include <stdexcept>
#include <string>
#include <vector>

inline std::vector<double> inject(std::vector<double> values, const std::string& mode) {
    if (mode != "drop" && mode != "spike" && mode != "nan")
        throw std::invalid_argument("unknown fault mode");
    if (values.empty()) return values;
    if (mode == "drop") {
        for (std::size_t i = 0; i < values.size(); i += 3) values[i] = 0;
    } else if (mode == "spike") {
        for (std::size_t i = 0; i < values.size(); i += 5) values[i] += 4;
    } else {
        values[values.size() / 2] = std::numeric_limits<double>::quiet_NaN();
    }
    return values;
}

inline double score(const std::vector<double>& values) {
    double sum = 0;
    for (std::size_t i = 0; i < values.size(); ++i) {
        if (!std::isfinite(values[i])) return std::numeric_limits<double>::quiet_NaN();
        sum += (i + 1) * values[i];
    }
    return sum;
}
