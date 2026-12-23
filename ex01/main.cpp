#include "Zombie.hpp"
#include <sstream>
#include <iostream>

int main(int argc, char** argv)
{
	if (argc != 2)
	{
		std::cout << "Usage: ./zombie_horde <positive_integer>" << std::endl;
		return 1;
	}

	std::istringstream stream(argv[1]);
	int horde_size = 0;

	if (!(stream >> horde_size) || !stream.eof())
	{
		std::cout << "Error: Invalid size \"" << argv[1]
			<< "\". Expected a positive integer." << std::endl;
		return 1;
	}

	Zombie* zombie_horde = zombieHorde(horde_size, "ZomZom");

	if (!zombie_horde)
	{
		std::cout << "Error: Horde size must be greater than zero." << std::endl;
		return 1;
	}

	for (int i = 0; i < horde_size; i++)
		zombie_horde[i].announce();

	delete[] zombie_horde;

	return 0;
}
