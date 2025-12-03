#pragma once

#include <iostream>

class ClapTrap
{
	protected:
		std::string name;
		unsigned int hp;
		unsigned int ep;
		unsigned int ad;
	public:
		ClapTrap();
		ClapTrap(const ClapTrap& other);
		ClapTrap&	operator=(const ClapTrap& other);
		~ClapTrap();
		ClapTrap(std::string name);
		void	attack(const std::string& target);
		void	takeDamage(unsigned int amount);
		void	beRepaired(unsigned int amount);
};