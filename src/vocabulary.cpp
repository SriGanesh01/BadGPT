
#include "vocabulary.hpp"

// UPDATE TO GET INPUT FROM TOKENIZER INSTEAD> ALSO. FIX THE JSONIFY PARSER TO NOT SPLIT USING :...


std::vector<int> Vocabulary::buildVocabulary(std::string path)
{
	Tokenizer m_tokenizer;

	m_tokenizer.tokenize(path);


	for (auto w : m_tokenizer.getTokens())
	{
		if (!vocabMap.contains(w))
		{
			vocabMapByID[vocabMap.size()] = w;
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

	std::vector<std::string> tempTest = m_tokenizer.getTokens();

	std::vector<int> tokenizerTokens = encode_vocabulary(tempTest);

	//for (auto m : m_vocabulary.vocabMap)
	//{
	//	cout << m.first << " : " << m.second << std::endl;
	//}

	
	return tokenizerTokens;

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
	vocabMapByID = reverseMap(vocabMap);
}

std::vector<int> Vocabulary::encode_vocabulary(const std::vector<std::string>& vocab)
{
	std::vector<int> resultt;

	for (std::string w : vocab)
	{
		resultt.push_back(vocabMap[w]);
	}

	return resultt;
}

std::vector<std::string> Vocabulary::decode_vocabulary(const std::vector<int>& tokens)
{
	std::vector<std::string> resultt;

	for (int w : tokens)
	{
		resultt.push_back(vocabMapByID[w]);
	}

	return resultt;
}

void Vocabulary::tempPrintFromFile()
{

}
