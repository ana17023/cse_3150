#include <iostream>

#include "integer_utils.h"
#include "string_utils.h"
#include "grade_utils.h"
#include "while_count_utils.h"
#include "do_while_count_utils.h"

int main(){
	int breakout = 0;
	int status = 0;

	while (true){
		std::cout << "1. Integer operations\n2. Character arrays and C-style strings\n3. Grade evaluation\n4. While-loop counting\n5. Do-while and range-based for counting\n6. Quit" << std::endl;
		std::cin >> breakout;
		switch (breakout){
			case 1:
				status = integer_utils::runIntegerOption();
				if (status != 0) return status;
				break;
			case 2:
				status = string_utils::runStringOption();
				if (status != 0) return status;
				break;
			case 3:
				status = grade_utils::calculateGrade();
				if (status != 0) return status;
				break;
			case 4:
				status = while_count_utils::runWhileCount();
				if (status != 0) return status;
				break;
			case 5:
				status = do_while_count_utils::runDoWhileCount();
				if (status != 0) return status;
				break;
			case 6:
				std::cout << "Goodbye!" << std::endl;
				return 0;
			default:
				break;
		}
	}
}
