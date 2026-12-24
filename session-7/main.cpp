#include <iostream>

bool validResistance(double r) { return r > 0; }
bool validCurrent(double c) { return c >= 0; }

double current(double voltage, double resistance) {
    return voltage / resistance;
}
double power(double voltage, double current) { return voltage * current; }

int main() {
    const double voltage = 12.0;
    int option{};

    while (true) {
        std::cout << "Powered by Matin Pourbashiri \n \n"
                  << "\n--- ElectroLab ---\n"
                  << "Default voltage: 12.0 V\n"
                  << "1. Calculate current\n"
                  << "2. Calculate power\n"
                  << "0. Exit\n"
                  << "Enter your option: ";

        if (!(std::cin >> option) || option == 0) {
            break;
        }

        switch (option) {
        case 1: {
            double resistance{};
            std::cout << "Enter resistance (ohms): ";
            if (std::cin >> resistance && validResistance(resistance)) {
                std::cout << current(voltage, resistance) << " A\n";
            } else {
                std::cout << "Invalid resistance \n";
            }
            break;
        }
        case 2: {
            double current{};
            std::cout << "Enter current (A): ";
            if (std::cin >> current && validCurrent(current)) {
                std::cout << power(voltage, current) << " W\n";
            } else {
                std::cout << "Invalid current \n";
            }
            break;
        }
        default:
            std::cout << "Unknown option\n";
        }
    }

    return 0;
}
