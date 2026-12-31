#pragma once

#include <fstream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <utility>
#include <iostream>

#include "jsonify.hpp"
#include "tokenizser.hpp"


class Vocabulary
{

public:
	std::vector<int> buildVocabulary(std::string path);
	void tempPrintFromFile();
	void loadFromJSON(); // for Pauses in Data Gathering Vocabulary Defining
	std::vector<int> encode_vocabulary(const std::vector<std::string>&);
	std::vector<std::string> decode_vocabulary(const std::vector<int>&);
	
	std::string cleanedDataPath = "D:/AllPrimaryFolders/CustomGPTs/BadGPT/data/cleanData/testData.txt";

	std::unordered_map<std::string, int> vocabMap;
	std::unordered_map<int, std::string> vocabMapByID;

private:


	//void createJSON();
	void updateToTEXT(std::string path);
	void updateToJSON(std::string path);
	void checkpointCurrJSON(); // Save a copy of current JSON to another location for safety.


	std::string dataPathTEXT = "D:/AllPrimaryFolders/CustomGPTs/BadGPT/data/currentJSON/temptext.txt";
	std::string checkpointDataPathJSON = "D:/AllPrimaryFolders/CustomGPTs/BadGPT/data/checkpointsJSON";
	std::string dataPathJSON = "D:/AllPrimaryFolders/CustomGPTs/BadGPT/data/currentJSON/vocab.json";
	//std::string 

};