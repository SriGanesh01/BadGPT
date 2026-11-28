// BadGPT.cpp : Defines the entry point for the application.
//

#include <GLFW/glfw3.h>

#include "BadGPT.hpp"


using namespace std;

int main()
{
	//std::cout << "Hello CMake." << std::endl;
	std::string input = "Hello, Cmake!";

	std::vector<int> tokens = tokenize(input);
	std::string str = detokenize(tokenize(input));

	for (int token : tokens)
	{
		//std::cout << token << " ";
	}

	std::cout << str << std::endl;

	return 0;
}
