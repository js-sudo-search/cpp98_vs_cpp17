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
		std::cout << "TC1 : Character found!" << std::endl;
	}
	else
	{
		std::cout << "TC1 : Character not found!" << std::endl;
	}

	bool map_check = tc.populate_map();
	if (map_check)
	{
		std::cout << "TC2 : map insert success !" << std::endl;
	}
	else
	{
		std::cout << "TC2 : map insert fail!" << std::endl;
	}
	return 0;
}