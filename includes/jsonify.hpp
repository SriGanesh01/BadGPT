#pragma once

#include <string>
#include <unordered_map>
#include <utility>
#include <fstream>
#include <sstream>

#include "extras/customUtilities.hpp"

class JSONify
{

public:
	void convertToJSON(std::string toPath, std::unordered_map<std::string, int> vocab);
	std::unordered_map<std::string, int> convertFromJSON(std::string fromPath);

private:


};