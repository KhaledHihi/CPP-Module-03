#pragma once

#include "ScavTrap.hpp"

class FragTrap: public ClapTrap{
	public:
		FragTrap();
		FragTrap(const FragTrap& other);
		FragTrap&	operator=(const FragTrap& other);
		~FragTrap();

		FragTrap(std::string name);
		void	highFivesGuys();
};
