#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(const std::string& name) : name(name)
{
}

Zombie:: Zombie()
{
}

void Zombie::announce()
{
	std::cout << name + ": BraiiiiiiinnnzzzZ..." << std::endl;
};

Zombie::~Zombie()
{
	std::cout << name + " is destroyed." << std::endl;
};
