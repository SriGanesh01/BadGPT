// BadGPT.cpp : Defines the entry point for the application.
//

#include <GLFW/glfw3.h>

#include "BadGPT.hpp"
#include "extras/customUtilities.hpp"
#include "jsonify.hpp"


using namespace std;

int main()
{
	Vocabulary m_vocabulary;
	TrainingData m_trainingData;

	m_vocabulary.loadFromJSON();
	
	std::vector<int> tempTest1 = m_vocabulary.buildVocabulary(m_vocabulary.cleanedDataPath);
	std::vector<std::string> tempTest2 = m_vocabulary.decode_vocabulary(tempTest1);


	std::vector<std::pair<std::vector<int>, std::vector<int>>> tew; 
	try
	{
		tew = m_trainingData.createTrainingData(tempTest1, /* vecSize = */ 0); // only Positive
	}
	catch(std::invalid_argument& e)
	{
		std::cout << e.what();
	}

	 //m_trainingData.getTrainingDataPoints();

	for (auto w : tew)
	{
		//std::cout << w << std::endl;
		for (auto o : w.first)
		{
			std::cout << o << ", ";
		}
		std::cout << " : ";
		for (auto o : w.second)
		{
			std::cout << o << ", ";
		}
		std::cout << std::endl;
	}

	//std::cout << "//" << std::endl;
	//for (auto w : tempTest2)
	//{
	//	std::cout << w << std::endl;
	//}


	// JSON has \t for formatting, currently, that is being printed too, Add Code to ignore that tab later.
	//Update Have a terrible fix, need further scruteny...
	// just Fixed by popping and reversing multiple times...
	// Need too move them to tokenizer from vocab...

	
	

	//free m_tokenizer;
	//delete m_tokenizer;
	//m_tokenizer = NULL;

	return 0;
}
