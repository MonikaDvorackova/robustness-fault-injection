#include "faults.h"
#include <iostream>

int main() {
    std::vector<double> values{.1,.2,.3,.4,.5,.6,.7,.8,.9};
    for (const auto* mode : {"drop", "spike", "nan"}) {
        auto perturbed = inject(values, mode);
        std::cout << mode << " baseline=" << score(values)
                  << " perturbed=" << score(perturbed) << "\n";
    }
}
