#pragma once

#include <string>
#include <map >


class test_case
{
public:
	test_case();
	~test_case();
	bool use_of_if_initializer(const std::string& str, char c);
	bool populate_map();
};

