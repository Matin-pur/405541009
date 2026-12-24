#include <iostream>
#include <string>

int main () {
	int number;
	std::cout << "Powered by Matin Pourbashiri\n\n"
		  << "Enter a decimal number: ";

	if (!(std::cin >> number)) {
               std::cout << "Invalid input\n";
               return 1;
	}
	std::string binary = "";

        if (number == 0) {
		binary = "0";
	}
        if (number < 0) {
	       std::cout << "Invalid number \n";
	       return 1;
	}	       
	while (number > 0) {
	       int remainder = number % 2;
	       binary = std::to_string(remainder) + binary;
	       number = number / 2;
        }

	std::cout << binary << "\n";
}

