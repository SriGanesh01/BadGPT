
#include "extras/customUtilities.hpp"

std::string c_trim(std::string str)
{

	c_rtrim(str);
	c_ltrim(str);

	return std::string();
}

std::string c_rtrim(std::string str)
{

	bool temp = false;
	bool ret = "";

	for (int i = str.size() - 1; i >= 0; i--)
	{
		if (str[i] != ' ') temp = true;
		if (temp)
		{
			ret += str[i];
		}
	}

	return std::string();
}

std::string c_ltrim(std::string str)
{

	bool temp = false;
	bool ret = "";

	for (int i = 0; i < str.size(); i++)
	{
		if (str[i] != ' ') temp = true;
		if (temp)
		{
			ret += str[i];
		}
	}

	return std::string();

	return std::string();
}
