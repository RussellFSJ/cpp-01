#include "File.hpp"
#include <iostream>

int main(int argc, char** argv)
{
	if (argc != 4)
	{
		std::cout << "Usage: ./replace <filename> <s1> <s2>" << std::endl;
		return 1;
	}

	return File(argv[1]).replace(argv[2], argv[3]);
}
