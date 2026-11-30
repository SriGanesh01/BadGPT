
#include "vocabulary.hpp"


void Vocabulary::readFromCleanedTrainingData(std::string path)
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
			if (!vocabMap.contains(line))
			{
				vocabMap[line] = vocabMap.size();
			}
		}
	}

	testFile.close();

	updateToJSON(dataPathJSON);

}

void Vocabulary::updateToJSON(std::string path)
{
	std::ofstream testJSON;
	testJSON.open(path);

	if (testJSON.is_open())
	{
		for (std::pair<std::string, int> m : vocabMap)
		{
			testJSON << m.first << " : " << m.second << std::endl;
		}
	}

	testJSON.close();
}

void Vocabulary::tempPrintFromFile()
{

}

//void Vocabulary::updateToJSON()
//{
//	
//}

void Vocabulary::loadFromJSON()
{
	
}
