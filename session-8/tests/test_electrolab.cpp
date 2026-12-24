#include <algorithm>
#include <cassert>
#include <cmath>
#include <iostream>

double current(double v, double r) { return v / r; }

bool validResistance(double r) { return r > 0; }

bool close(double a, double b) {
    return std::abs(a - b) <= 1e-9 * std::max({1.0, std::abs(a), std::abs(b)});
}

int main() {
    assert(close(current(12, 100), 0.12));
    assert(close(current(0, 100), 0));
    assert(close(current(12, 300), 0.04));
    assert(!validResistance(0));
    assert(!validResistance(-5));
    std::cout << "Tests passed\n" << "Powered by Matin Pourbashiri \n";
}