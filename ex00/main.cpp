#include "Zombie.hpp"

int main()
{
	Zombie* heap_zombie = newZombie("HeapZombie");
	heap_zombie->announce();

	randomChump("StackZombie");

	delete heap_zombie;

	return 0;
}
