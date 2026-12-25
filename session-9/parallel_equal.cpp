#include <array>
#include <iostream>

int main() {
    std::array<double, 2> r{100, 100};
    double g = 0;

    for (double x : r) {
        g += 1.0 / x;
    }

    std::cout << "Parallel resistance: " << 1.0 / g << " ohm\n"
              << "Powered by Matin Pourbashiri \n";
}
