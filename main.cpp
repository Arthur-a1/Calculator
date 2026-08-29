#include <iostream>
#include "calculate.h"

int main()
{
	double num1{};
	double num2{};
	double result{};

	while (true) {
		int option{};

		std::cout << "Calculator\n";
		std::cout << "Enter your option (1. Add; 2. Subtract; 3. Multiply; 4. Divide; 5. Power; 6. Square Root; 7. Logarithm; 8. Exit): ";
		std::cin >> option;

		switch (option) {
		case 1:
			std::cout << "Enter two numbers: ";
			std::cin >> num1 >> num2;
			result = addTwoNumbers(num1, num2);
			std::cout << "Result: " << result << std::endl;
			break;
		case 2:
			std::cout << "Enter two numbers: ";
			std::cin >> num1 >> num2;
			result = subtractTwoNumbers(num1, num2);
			std::cout << "Result: " << result << std::endl;
			break;
		case 3:
			std::cout << "Enter two numbers: ";
			std::cin >> num1 >> num2;
			result = multiplyTwoNumbers(num1, num2);
			std::cout << "Result: " << result << std::endl;
			break;
		case 4:
			std::cout << "Enter two numbers: ";
			std::cin >> num1 >> num2;
			result = divideTwoNumbers(num1, num2);
			std::cout << "Result: " << result << std::endl;
			break;
		case 5:
			std::cout << "Enter base and exponent: ";
			std::cin >> num1 >> num2;
			result = powerTwoNumbers(num1, num2);
			std::cout << "Result: " << result << std::endl;
			break;
		case 6:
			std::cout << "Enter a number: ";
			std::cin >> num1;
			result = squareRoot(num1);
			std::cout << "Result: " << result << std::endl;
			break;
		case 7:
			std::cout << "Enter number and base: ";
			std::cin >> num1 >> num2;
			result = logarithm(num1, num2);
			std::cout << "Result: " << result << std::endl;
			break;
		case 8:
			std::cout << "Exiting the calculator.\n";
			return 0;
		default:
			std::cout << "Invalid option.\n";
		}
	}
}
