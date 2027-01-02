

#include "trainingdata.hpp"

std::vector<std::pair<std::vector<int>, std::vector<int>>> TrainingData::createTrainingData(const std::vector<int>& tokensVector, const int vecSize)
{
	std::deque<int> temp_q1;
	std::deque<int> temp_q2;

	std::pair<std::vector<int>, std::vector<int>> holds;

	std::vector<std::pair<std::vector<int>, std::vector<int>>> trainingDataPoints;

	int left_p = 0;
	int right_p = 1;

	if (vecSize <= 0 || vecSize >= tokensVector.size())
	{
		throw std::invalid_argument("invalid Training Vector Creation Size {vecSize}");
	}

	while (right_p < tokensVector.size())
	{
		std::vector<int> temp1;
		std::vector<int> temp2;

		if (temp_q1.size() < vecSize)
		{
			temp_q1.push_back(tokensVector[left_p]);
			temp_q2.push_back(tokensVector[right_p]);

			left_p++;
			right_p++;
		}
		else if (temp_q1.size() == vecSize)
		{
			std::vector<int> temp1(temp_q1.begin(), temp_q1.end());
			std::vector<int> temp2(temp_q2.begin(), temp_q2.end());

			//while (!temp_q1.empty())
			//{
			//	temp1.push_back(temp_q1.front());
			//}

			trainingDataPoints.push_back({ temp1, temp2 });

			temp_q1.pop_front();
			temp_q2.pop_front();


			temp_q1.push_back(tokensVector[left_p]);
			temp_q2.push_back(tokensVector[right_p]);

			left_p++;
			right_p++;
		}


	}
	std::vector<int> temp1(temp_q1.begin(), temp_q1.end());
	std::vector<int> temp2(temp_q2.begin(), temp_q2.end());

	trainingDataPoints.push_back({ temp1, temp2 });

	return trainingDataPoints;

}

//std::vector<std::pair<std::vector<int>, std::vector<int>>> TrainingData::getTrainingDataPoints()
//{
//	return trainingDataPoints;
//}