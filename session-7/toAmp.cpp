#include <iostream>

void toAmp(double &i) { i /= 1000; }

int main() {
    double i{};
    std::cout << "Enter current (mA): ";
    std::cin >> i;
    toAmp(i);
    std::cout << i << " A\n";
}
