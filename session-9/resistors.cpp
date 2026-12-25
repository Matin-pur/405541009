#include <array>
#include <cassert>
#include <cmath>
#include <iostream>

double series(const std::array<double, 3> &r) {
    double sum = 0;
    for (double x : r) {
        sum += x;
    }
    return sum;
}

double parallel(const std::array<double, 3> &r) {
    double g = 0;
    for (double x : r) {
        g += 1.0 / x;
    }
    return 1.0 / g;
}

int main() {
    std::cout << "Powered by Matin Pourbashiri \n\n";

    std::array<double, 3> sample{100, 200, 300};

    assert(std::abs(series(sample) - 600) < 1e-9);
    std::cout << "Series test passed\n";

    assert(std::abs(parallel(sample) - 600.0 / 11) < 1e-9);
    std::cout << "Parallel test passed\n";

    std::array<double, 3> r{};
    std::cout << "Enter three positive resistances (ohms): ";

    for (double &x : r) {
        if (!(std::cin >> x) || x <= 0 || !std::isfinite(x)) {
            std::cout << "Invalid resistance\n";
            return 1;
        }
    }

    std::cout << "Series: " << series(r) << " ohm\n";
    std::cout << "Parallel: " << parallel(r) << " ohm\n";
    return 0;
}
