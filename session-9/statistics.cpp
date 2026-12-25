#include <array>
#include <iostream>

int main() {
    std::array<double, 4> r{100, 200, 300, 400};
    double minimum = r[0];
    double maximum = r[0];
    double sum = 0;

    for (double x : r) {
        if (x < minimum) {
            minimum = x;
        }
        if (x > maximum) {
            maximum = x;
        }
        sum += x;
    }

    double average = sum / r.size();
    std::cout << "Minimum: " << minimum << " ohm\n";
    std::cout << "Maximum: " << maximum << " ohm\n";
    std::cout << "Average: " << average << " ohm\n";
    std::cout << "Powered by Matin Pourbashiri \n";
}
