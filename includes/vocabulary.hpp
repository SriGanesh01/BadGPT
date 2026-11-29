
#include <fstream>
#include <sstream>
#include <string>


class vocabulary
{

public:
	void readFromCleanedTrainingData(std::string path);
	

private:
	void createJSON();
	void updateToJSON();
	void loadFromJSON(); // for Pauses in Data Gathering/ Vocabulary Defining

};