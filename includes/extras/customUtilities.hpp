#pragma once

#include <string>
#include <unordered_map>
#include <utility>


std::string c_trim(std::string str);
std::string c_rtrim(std::string str);
std::string c_ltrim(std::string str);
std::unordered_map<int, std::string> reverseMap(std::unordered_map<std::string, int>);