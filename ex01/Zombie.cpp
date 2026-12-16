#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie()
{
}

void Zombie::announce(void)
{
	std::cout << name + ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::set_name(const std::string& name)
{
	this->name = name;
}

Zombie::~Zombie()
{
	std::cout << name + " is destroyed." << std::endl;
}
