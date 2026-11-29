
#include "tokenizser.hpp"

std::vector<int> Tokenizer::tokenize(const std::string &input) {
	std::vector<int> tokens;

	for (unsigned char c : input)
	{
		//unsigned char temp = static_cast<unsigned char>(c);
		tokens.push_back(c);
	}

	return tokens;
}

std::string Tokenizer::detokenize(const std::vector<int>& tokens)
{
	//unsigned char str = '';
	std::string str = "";
	for (int m : tokens)
	{
		unsigned char temp = static_cast<char>(m);
		str += temp;
		//str += m;
	}
	return str;
}