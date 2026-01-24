#include <iostream>
#include "test_case.h"
#include <vector>

int main()
{
	std::cout << "Practising C++ 17 " << std::endl;

	test_case tc;
	bool check = tc.use_of_if_initializer("Hello World", 'W');
	if(check)
	{
		std::cout << "Character found!" << std::endl;
	}
	else
	{
		std::cout << "Character not found!" << std::endl;
	}
	return 0;
}