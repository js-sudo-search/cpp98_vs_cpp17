#include "test_case.h"
using namespace std::literals;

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


//Initializer If and Container Operations
//The return value from std::map's insert() function is an std::pair

//The second member is a bool which is true if the new element was inserted.

//If the insertion was successful, the first member is an iterator to the 
// element that was inserted.If not, the first member is an iterator to 
// the element already in the map that has the same key.

//The populate_map() function initializes a map with a single element, 
// then inserts a second element.It returns true if the second insertion 
// is successful.To find whether the insertion succeeded, it checks the 
// "second" member of the returned pair.
// Modify this function to use an initializer in the if statement.

bool test_case::populate_map() {
	std::map<int, std::string> friendly_map = { {1, "Hello"s} };

	//auto pr = friendly_map.insert({ 2, "How are you?"s });

	if (auto pr = friendly_map.insert({ 2, "How are you?"s }); pr.second) {
		return true;
	}
	return false;
}

