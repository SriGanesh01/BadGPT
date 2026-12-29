// BadGPT.cpp : Defines the entry point for the application.
//

#include <GLFW/glfw3.h>

#include "BadGPT.hpp"
#include "extras/customUtilities.hpp"
#include "jsonify.hpp"


using namespace std;

int main()
{
	// Tokenizer Object
	Tokenizer m_tokenizer;

	//std::cout << "Hello CMake." << std::endl;
	std::string input = "Hello, Cmake!";

	std::vector<std::string> tokens = m_tokenizer.tokenize(input);
	std::string str = m_tokenizer.detokenize(m_tokenizer.tokenize(input));

	for (std::string token : tokens)
	{
		//std::cout << token << " ";
	}

	std::cout << str << std::endl;

	Vocabulary m_vocabulary;

	m_vocabulary.loadFromJSON();
	
	m_vocabulary.readFromCleanedTrainingData(m_vocabulary.cleanedDataPath);


	// JSON has \t for formatting, currently, that is being printed too, Add Code to ignore that tab later.
	//Update Have a terrible fix, need further scruteny...
	// just Fixed by popping and reversing multiple times...
	// Need too move them to tokenizer from vocab...

	for (auto m : m_vocabulary.vocabMap)
	{
		cout << m.first << " : " << m.second << std::endl;
	}

	//free m_tokenizer;
	//delete m_tokenizer;
	//m_tokenizer = NULL;

	return 0;
}
