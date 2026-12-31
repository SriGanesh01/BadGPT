
#include "tokenizser.hpp"

std::vector<std::string> Tokenizer::tokenize(std::string path) {
	

	

	std::ifstream testFile;

	tokens.clear();

	testFile.open(path);

	if (testFile.is_open())
	{
		std::string line;
		char c;
		while (testFile.get(c))
		{
			//for (char c : line)
			//{
				//unsigned char temp = static_cast<unsigned char>(c);
				std::string temp_c;
				temp_c = c;
				tokens.push_back(temp_c);
			//}
		}
		
		

	}

	testFile.close();



	return tokens;
}

std::string Tokenizer::detokenize(const std::vector<std::string>& tokens)
{
	//unsigned char str = '';
	std::string str = "";
	for (std::string m : tokens)
	{
		//unsigned char temp = static_cast<char>(m);
		str += m;
		//str += m;
	}
	return str;
}

const std::vector<std::string>& Tokenizer::getTokens() const
{
	// TODO: insert return statement here
	return tokens;
}
