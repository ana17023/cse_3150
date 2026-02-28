#include <iostream>
#include "do_while_count_utils.h"

namespace do_while_count_utils{
	int runDoWhileCount(){
		int var;
		do{
			std::cout << "Enter a number between 1 and 5: ";
			std::cin >> var;
		} while ((var > 5) || (var < 1));
		int array[5] = {1, 2, 3, 4, 5};
		for(const auto& num : array){
			std::cout << "Value: " << num << std::endl;
			if (num == var){
				break;
			}
		}
		return 0;
	}	
}
