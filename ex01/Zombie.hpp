#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>

class Zombie
{
public:
	Zombie();
	void announce(void);
	void set_name(const std::string& name);
	~Zombie();

private:
	std::string name;
};

Zombie* zombieHorde(int N, std::string name);

#endif
