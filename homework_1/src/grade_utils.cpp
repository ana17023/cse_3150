#include <iostream>
#include "grade_utils.h"

namespace grade_utils{
	int calculateGrade(){
		char stu_type;
		int grade;
		std::cout << "Enter student type (U for undergrad, G for grad): ";
		std::cin >> stu_type;
		stu_type = toupper(stu_type);
		std::cout << "Enter numeric grade: ";
		std::cin >> grade;
		if ((grade < 0) || (grade > 100)){
			std::cout << "Invalid grade" << std::endl;
			return 1;
		}
		else if (((grade >= 60) && (stu_type == 'U')) || ((grade >= 70) && (stu_type == 'G'))){
			std::cout << "Status: Pass" << std::endl;
		}
		else{
			std::cout << "Status: Fail" << std::endl;
		}
		return 0;
	}
}
