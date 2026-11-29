#pragma once

#include <string>
#include <vector>

class Tokenizer
{

public:
	std::vector<int> tokenize(const std::string&);
	std::string detokenize(const std::vector<int>&);

private:

};

