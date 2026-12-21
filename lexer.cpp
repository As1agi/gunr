#include "lexer.hpp"
#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
#include <string>

int main(int argc, char *argv[])
{
	return 0;
}

bool isInteger(const std::string &val)
{
	if (val.empty())
		return false;

	size_t start = 0;
	if (val[0] == '-' || val[0] == '+')
	{
		if (val.size() == 1)
			return false;
		start = 1;
	}

	for (size_t i = start; i < val.size(); ++i)
	{
		// Cast to unsigned char to prevent undefined behavior with non-ASCII chars
		if (!std::isdigit(static_cast<unsigned char>(val[i])))
		{
			return false;
		}
	}

	return true;
}

str_vec tokenize(string line)
{
	char current;
	string token;
	str_vec tokens;
	for (auto current : line)
	{
		if (current == ' ' && !token.empty()) // white space is used as some delimiter to separate the values and instruction ids
		{
			tokens.push_back(token); // add the token to the tokens
			token.clear();
			continue;
		}
		token += current;
	}

	if (!token.empty())
	{
		tokens.push_back(token);
	}

	return tokens;
}