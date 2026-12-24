#include <iostream>

int main () {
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
			if (std::cin >> resistance && resistance > 0) {
				double current = voltage / resistance;
				std::cout << current << " A\n";
                        } else {
	                      std::cout << "Invalid resistance \n";
                        }
                        break;
			   }
		   case 2: {
	                double current{};
			std::cout << "Enter current (A): ";
	                if (std::cin >> current && current >= 0) {
		                double power = voltage * current;
		                std::cout << power << " W\n";
		        } else {
		              std::cout << "Invalid current \n";
		        }
	                break;
			   }
	          default:
                      std::cout << "Unknown option\n";
			   }		      
             }
}
