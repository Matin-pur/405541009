#include <iostream>

double toVoltage(double current, double resistance) {
    return current * resistance;
}

int main() {
    double current{};
    double resistance{};
    std::cout << "Enter current (A): ";
    std::cin >> current;
    std::cout << "Enter resistance (ohms): ";
    std::cin >> resistance;
    toVoltage(current, resistance);
    std::cout << toVoltage(current, resistance) << " V\n";
}
