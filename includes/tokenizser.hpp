#pragma once

#include <fstream>
#include <string>
#include <vector>

class Tokenizer
{

public:
	std::vector<std::string> tokenize(std::string);
	std::string detokenize(const std::vector<std::string>&);
	const std::vector<std::string>& getTokens() const;

private:
	std::vector<std::string> tokens;
	
};

