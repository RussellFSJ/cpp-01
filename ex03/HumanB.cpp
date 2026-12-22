#include "HumanB.hpp"
#include <cstddef>
#include <iostream>

HumanB::HumanB(const std::string& name)
	: name(name), weapon(NULL)
{
}

void HumanB::attack() const
{
	if (!weapon)
	{
		std::cout << name << " is unarmed." << std::endl;
		return ;
	}
	std::cout << name << " attacks with their "
		<< weapon->getType() << std::endl;
}

void HumanB::setWeapon(Weapon& weapon)
{
	this->weapon = &weapon;
}
