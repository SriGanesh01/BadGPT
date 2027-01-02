#pragma once

#include <vector>
#include <queue>
#include<deque>
#include <utility>

class TrainingData
{
public:
	void createTrainingData(const std::vector<int>&);

	std::vector<std::pair<std::vector<int>, std::vector<int>>> getTrainingDataPoints();


private:
	std::vector<std::pair<std::vector<int>, std::vector<int>>> trainingDataPoints;

};