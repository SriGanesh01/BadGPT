#pragma once

#include <fstream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <utility>

#include "jsonify.hpp"
#include "tokenizser.hpp"


class Vocabulary
{

public:
	void readFromCleanedTrainingData(std::string path);
	void tempPrintFromFile();
	void loadFromJSON(); // for Pauses in Data Gathering Vocabulary Defining
	
	std::string cleanedDataPath = "D:/AllPrimaryFolders/CustomGPTs/BadGPT/data/cleanData/testData.txt";
	std::unordered_map<std::string, int> vocabMap;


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