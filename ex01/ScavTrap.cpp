#include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap(){
    gate_keeper = 0;
    hp = 100;
    ep = 50;
    ad = 20;
    std::cout << "(ScavTrap) the Default constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name): ClapTrap(name){
    gate_keeper = 0;
    hp = 100;
    ep = 50;
    ad = 20;
    std::cout << "(ScavTrap) the set name constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other): ClapTrap(other){
    std::cout << "(ScavTrap) the copy constructor called" << std::endl;
}

void	ScavTrap::guardGate(){
	if (hp > 0 && gate_keeper == 0)
	{
        std::cout << "ScavTrap " << name << " is now in Gate keeper mode" << std::endl;
		gate_keeper = 1;
	}
	else if (gate_keeper == 1 && hp > 0)
        std::cout << "ScavTrap " << name << " is already in Gate keeper mode" << std::endl;
	else
        std::cout << "ScavTrap " << name << " can not save the Gate hi have 0 hp" << std::endl;
}

void	ScavTrap::attack(const std::string& target){
    if (ep > 0 && hp > 0)
	{
        std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << ad << " points of damage!" << std::endl;
		ep--;
	}
	else if (hp == 0)
    std::cout << "ScavTrap " << name << " is already dead" << std::endl;
	else
    std::cout << "ScavTrap " << name << " can not attacks " << target << " because no Energy left" << std::endl;
}

ScavTrap&	ScavTrap::operator=(const ScavTrap& other){
    this->gate_keeper = other.gate_keeper;
    this->name = other.name;
    this->hp = other.hp;
    this->ep = other.ep;
    this->ad = other.ad;
    std::cout << "(ScavTrap) the copy Assignation called" << std::endl;
    return *this;
}

ScavTrap::~ScavTrap(){std::cout << "(ScavTrap) the destructor called" << std::endl;}

