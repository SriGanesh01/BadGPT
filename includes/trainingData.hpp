#pragma once

#include <iostream>
#include <vector>
#include <queue>
#include <deque>
#include <utility>

#include <stdexcept>

class TrainingData
{
public:
	std::vector<std::pair<std::vector<int>, std::vector<int>>> createTrainingData(const std::vector<int>&, const int);

	//std::vector<std::pair<std::vector<int>, std::vector<int>>> getTrainingDataPoints();


private:
	//std::vector<std::pair<std::vector<int>, std::vector<int>>> trainingDataPoints;

};