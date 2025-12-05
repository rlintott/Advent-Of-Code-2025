#include <string>
#include <iostream>
#include <fstream>
#include <string_view>
#include <charconv>

void day1(const std::string& inputPath, int star = 0) 
{
	std::ifstream input(inputPath);
	std::string line;
	
	int curr_rotation = 50;
	int occurrences_of_zero = 0;
	while (std::getline(input, line)) 
	{
		int rotation_amount{};
		std::string_view sv = std::string_view(line).substr(1, line.length() - 1);
		std::from_chars(sv.data(), sv.data() + sv.size(), rotation_amount);

		if (line[0] == 'L') 
		{			
			curr_rotation = (curr_rotation - rotation_amount) % 100;
		}
		else 
		{
			curr_rotation = (curr_rotation + rotation_amount) % 100;
		}		

		if (curr_rotation == 0) 
		{
			occurrences_of_zero++;
		}
	}

	std::cout << "Occurrences of zero: " << occurrences_of_zero << std::endl;

}



