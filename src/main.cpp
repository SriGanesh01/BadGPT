// BadGPT.cpp : Defines the entry point for the application.
//

#include <GLFW/glfw3.h>

#include "BadGPT.hpp"


using namespace std;

int main()
{
	// Tokenizer Object
	Tokenizer m_tokenizer;

	//std::cout << "Hello CMake." << std::endl;
	std::string input = "Hello, Cmake!";

	std::vector<int> tokens = m_tokenizer.tokenize(input);
	std::string str = m_tokenizer.detokenize(m_tokenizer.tokenize(input));

	for (int token : tokens)
	{
		//std::cout << token << " ";
	}

	std::cout << str << std::endl;

	Vocabulary m_vocabulary;
	std::unordered_map<std::string, int> holds;
	std::string path = "D:/AllPrimaryFolders/CustomGPTs/BadGPT/data/cleanData/testData.txt";
	m_vocabulary.readFromCleanedTrainingData(path, holds);

	for (auto m : holds)
	{
		cout << m.first << " : " << m.second << std::endl;
	}

	//free m_tokenizer;
	//delete m_tokenizer;
	//m_tokenizer = NULL;

	return 0;
}
