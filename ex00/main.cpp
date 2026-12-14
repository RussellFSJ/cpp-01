#include "Zombie.hpp"

int main(void)
{
	Zombie* heap_zombie = newZombie("HeapZombie");
	heap_zombie->announce();

	randomChump("StackZombie");
	
	delete heap_zombie;

	return 0;
}