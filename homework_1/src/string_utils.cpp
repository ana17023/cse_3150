#include <iostream>
#include "string_utils.h"

namespace string_utils{
	int runStringOption(){
		int str_len;
		std::cout << "Enter string length: ";
		std::cin >> str_len;
		if (str_len >= 20){
			std::cout << "Error: String length is too long, must be less than 20" << std::endl;
			return 1;
		}
		std::cin.ignore();
		std::string str;
		std::cout << "Enter string: ";
		std::getline(std::cin, str);
		char array[20];
		int i;
		for (i = 0; i < str_len; i++){
			array[i] = str[i];
		}
		array[i] = '\0';
		std::cout << "C-style string: " << array <<std::endl;	
		return 0;
	}
}
