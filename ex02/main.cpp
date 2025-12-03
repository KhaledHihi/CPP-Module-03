#include "FragTrap.hpp"

int main()
{
    std::cout << "\n\nFragtrap testing\n\n";
	FragTrap e;
	FragTrap f("me");

	e.highFivesGuys();
	e.attack("some random dude");
	e.takeDamage(101);
	e.takeDamage(1);
	e.attack("some random dude");
	f.highFivesGuys();

	return (0);
}