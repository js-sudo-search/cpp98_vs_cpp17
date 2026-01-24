#include "test_case.h"

test_case::test_case()
{

}

test_case::~test_case()
{

}

//Initializer in If Statement
//C++17 allows us to put initializers in "if" statements.

//The find_char function calls std::string's find() member function.
// This returns the index of the first matching character, 
// otherwise the "impossible" index std::string::npos.

//Rewrite this function so that it uses an initializer in the if statement.
bool test_case::use_of_if_initializer(const std::string& str, char c) {

	if (auto idx = str.find(c); idx != std::string::npos)
	{
		return true;
	}

	return false;
}

