
#include "vocabulary.hpp"


void Vocabulary::readFromCleanedTrainingData(std::string path, std::unordered_map<std::string,int>& vocabMap)
{
	std::ifstream testFile;

	//while (testFile.open(path))
	//std::sstream ss;
	testFile.open(path);

	if (testFile.is_open())
	{
		std::string line;
		while (testFile >> line)
		{
			vocabMap[line] = vocabMap.size();
		}
	}

	testFile.close();

}

void Vocabulary::createJSON()
{
	std::ofstream testJSON;
}

void Vocabulary::updateToJSON()
{
	
}

void Vocabulary::loadFromJSON()
{
	
}
