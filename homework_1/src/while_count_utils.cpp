#include <iostream>
#include "while_count_utils.h"

namespace while_count_utils{
	int runWhileCount(){
		int number;
		while (true){
			std::cout << "Enter a number to count to: ";
			std::cin >> number;
			if (number > 10){
				std::cout << "I'm programmed to only count up to 10!" << std::endl;
			} else{
				break;
			}
		}
		int i = 0;
		while (i <= number){
			if (i != 5){
				std::cout << i++ << std::endl;
			} else{
				i++;
			}
		}
		return 0;
	}
}
