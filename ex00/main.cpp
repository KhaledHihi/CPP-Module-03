#include "ClapTrap.hpp"

int main()
{
	std::cout << "claptrap testing\n\n";
	ClapTrap a;
	ClapTrap b("Cody");

	a.attack("some other robot");
	a.takeDamage(10);
	a.takeDamage(10);
	a.beRepaired(5);
	a.attack("some other other robot");
	b.beRepaired(3);
	for (int i = 0; i < 5; i++)
		b.attack("Cody-clone");
	b.takeDamage(3);
	b.beRepaired(3);
	return (0);
}
