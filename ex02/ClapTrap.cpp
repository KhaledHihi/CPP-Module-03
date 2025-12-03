#include "ClapTrap.hpp"

ClapTrap::ClapTrap(){
    name = "unknown";
    hp = 10;
    ep = 10;
    ad = 0;
    std::cout << "the Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name){
    hp = 10;
    ep = 10;
    ad = 0;
    this->name = name;
    std::cout << "the set name constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other){
    name = other.name;
    hp = other.hp;
    ep = other.ep;
    ad = other.ad;
    std::cout << "the copy constructor called" << std::endl;
}

void	ClapTrap::attack(const std::string& target){
	if (ep > 0 && hp > 0)
	{
		std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << ad << " points of damage!" << std::endl;
		ep--;
	}
	else if (hp == 0)
		std::cout << "ClapTrap " << name << " is already dead" << std::endl;
	else
		std::cout << "ClapTrap " << name << " can not attacks " << target << " because no Energy left" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount){
	if (hp == 0)
		std::cout << "ClapTrap " << name << " is already dead" << std::endl;
	else if (amount > hp)
	{
		hp = 0;
		std::cout << "ClapTrap " << name << " was attacked and lost " << amount << " he have now 0 hp" << std::endl;
	}
	else
	{
		hp -= amount;
		std::cout << "ClapTrap " << name << " was attacked and lost " << amount << std::endl;
	}
}

void	ClapTrap::beRepaired(unsigned int amount){
	if (hp == 0)
		std::cout << "ClapTrap " << name << " is already dead" << std::endl;
	else if (ep > 0 && hp < 10)
	{
		if (hp + amount > 10)
			hp = 10;
		else
			hp += amount;
		ep--;
		std::cout << "ClapTrap " << name << " is repaired " << amount << std::endl;
	}
	else if (hp == 10)
		std::cout << "ClapTrap " << name << " can not repaired it reach to top of hit points" << std::endl;
	else
		std::cout << "ClapTrap " << name << "can not repaired because no Energy left" << std::endl;
}

ClapTrap&	ClapTrap::operator=(const ClapTrap& other){
	this->name = other.name;
	this->hp = other.hp;
	this->ep = other.ep;
	this->ad = other.ad;
	std::cout << "the copy Assignation called" << std::endl;
	return *this;
}


ClapTrap::~ClapTrap(){std::cout << "the destructor called" << std::endl;}
