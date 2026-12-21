#include "jsonify.hpp"

// Fake / False JSON Parser

void JSONify::convertToJSON(std::string toPath, std::unordered_map<std::string, int> vocab)
{
	
	std::ofstream JSONFile;

	JSONFile.open(toPath, std::ios::trunc);

	if (JSONFile.is_open())
	{
		JSONFile << "{" << "\n" << std::endl;

		for (std::pair<const std::string, const int> w : vocab)
		{
			JSONFile << "\t" << "\"" << w.first << "\"" << " " << ":" << " " << w.second << "," << std::endl;
		}

		JSONFile << "\n" << "}" << std::endl;
	}
	
}

std::unordered_map<std::string, int> JSONify::convertFromJSON(std::string fromPath)
{
	std::unordered_map<std::string, int> ans;
	std::vector<std::string> temppo;

	std::ifstream JSONFile;

	JSONFile.open(fromPath);

	if (JSONFile.is_open())
	{
		std::string eachline;

		while (getline(JSONFile, eachline))
		{
			eachline = c_trim(eachline);

			if (eachline != "{" && eachline != "}" && eachline != "")
			{
				std::stringstream ss(eachline);

				std::string token;

				while (getline(ss, token, ':'))
				{
					token = c_trim(token);
					temppo.push_back(token);
				}

				std::string asqyt = temppo[1];
				asqyt.pop_back();
				asqyt = c_trim(asqyt);

				std::string saqwt = temppo[0];

				std::reverse(saqwt.begin(), saqwt.end());
				saqwt.pop_back();
				saqwt.pop_back();
				std::reverse(saqwt.begin(), saqwt.end());
				saqwt.pop_back();

				saqwt = c_trim(saqwt);

				ans[saqwt] = std::stoi(asqyt);
				temppo.clear();
			}
		}

	}


	return ans;
}
