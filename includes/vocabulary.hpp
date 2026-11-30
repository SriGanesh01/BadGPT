
#include <fstream>
#include <sstream>
#include <string>
#include <unordered_map>


class Vocabulary
{

public:
	void readFromCleanedTrainingData(std::string path, std::unordered_map<std::string, int>& vocabMap);
	

private:
	void createJSON();
	void updateToJSON();
	void loadFromJSON(); // for Pauses in Data Gathering Vocabulary Defining

};