#include <iostream>
#include "days.h"

int main(int argc, char* argv[]) 
{
	std::cout << "Welcome to advent of code 2025!" << std::endl;

	if (argc < 2) 
	{
		std::cerr << "you need to pass a day and an input file!" << std::endl;
		return 1;
	}



	int day{};
	try 
	{
		day = std::stoi(argv[1]);
	}
	catch (std::invalid_argument const& ex) 
	{
		std::cerr << "day input invalid!" << std::endl;
		return 1;
	}
	catch (std::out_of_range const& ex)
	{
		std::cerr << "day input out of range!" << std::endl;
		return 1;
	}

	std::cout << "Running day " << day << ":" << std::endl;

	switch (day) 
	{
		case 1: 
		{
			day1(argv[2]);
			break;
		}
	}

	return 0;
}