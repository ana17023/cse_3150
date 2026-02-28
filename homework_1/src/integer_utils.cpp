#include <iostream>
#include "integer_utils.h"

namespace integer_utils{
	int runIntegerOption(){
		int x, y;
		double z;
		std::cout << "Enter first integer: ";
		std::cin >> x;
		std::cout << "Enter second integer: ";
		std::cin >> y;
		if (y == 0){
			std::cout << "Error: division by zero" << std::endl;
			return 0;
		}
		z = x / y;
		std::cout << "Result: " << z << std::endl;
		//This is a single line comment
		std::cout << "After post-increment: " << x++ << std::endl;
		std::cout << "After pre-increment: " << ++x << std::endl;
		return 0;
	}
}
