
#include "extras/customUtilities.hpp"

std::string c_trim(std::string str)
{

	std::string ret = "";

	ret = c_rtrim(str);
	ret = c_ltrim(ret);

	//std::reverse(ret.begin(), ret.end());

	return ret;
}

std::string c_rtrim(std::string str)
{

	bool temp = false;
	std::string ret = "";

	for (int i = str.size() - 1; i >= 0; i--)
	{
		if (str[i] != ' ') temp = true;
		if (temp)
		{
			ret += str[i];
		}
	}

	std::reverse(ret.begin(), ret.end());

	return ret;
}

std::string c_ltrim(std::string str)
{

	bool temp = false;
	std::string ret = "";

	for (int i = 0; i < str.size(); i++)
	{
		if (str[i] != ' ') temp = true;
		if (temp)
		{
			ret += str[i];
		}
	}

	//std::reverse(ret.begin(), ret.end());

	return ret;
}
