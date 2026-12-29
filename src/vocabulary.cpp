
#include "vocabulary.hpp"

// UPDATE TO GET INPUT FROM TOKENIZER INSTEAD> ALSO. FIX THE JSONIFY PARSER TO NOT SPLIT USING :...


void Vocabulary::readFromCleanedTrainingData(std::string path)
{
	Tokenizer m_tokenizer;

	m_tokenizer.tokenize(path);


	for (auto w : m_tokenizer.getTokens())
	{
		if (!vocabMap.contains(w))
		{
			vocabMap[w] = vocabMap.size();
		}
	}

	//std::ifstream testFile;

	////while (testFile.open(path))
	////std::sstream ss;


	//testFile.open(path);

	//if (testFile.is_open())
	//{
	//	std::string line;
	//	while (testFile >> line)
	//	{
	//		if (!vocabMap.contains(line))
	//		{
	//			vocabMap[line] = vocabMap.size();
	//		}
	//	}
	//}

	//testFile.close();

	//updateToTEXT(dataPathTEXT);
	updateToJSON(dataPathJSON);


}

void Vocabulary::updateToTEXT(std::string path)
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

void Vocabulary::updateToJSON(std::string path)
{

	JSONify m_jsonify;
	m_jsonify.convertToJSON(path, vocabMap);
	
}

void Vocabulary::loadFromJSON()
{
	JSONify m_jsonify;

	vocabMap = m_jsonify.convertFromJSON(dataPathJSON);
}

void Vocabulary::tempPrintFromFile()
{

}
