#include "faults.h"
#include <cassert>

int main() {
    assert(inject({}, "nan").empty());
    assert(inject({1, 2, 3, 4}, "drop") == (std::vector<double>{0, 2, 3, 0}));
    assert(std::isnan(score(inject({1, 2}, "nan"))));
    assert(score({}) == 0);
    bool rejected = false;
    try { inject({}, "unknown"); } catch (const std::invalid_argument&) { rejected = true; }
    assert(rejected);
}
