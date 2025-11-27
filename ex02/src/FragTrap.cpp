#include "FragTrap.hpp"

FragTrap::FragTrap()
	: ClapTrap("default")
{
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout 	<< BOLD << "FragTrap default constructor called"
				<< RESET << std::endl;
};

FragTrap::FragTrap(std::string name)
	: ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout 	<< BOLD << "FragTrap constructor called"
				<< RESET << std::endl;
};

FragTrap::FragTrap(FragTrap& other)
	: ClapTrap(other)
{
	std::cout << "FragTrap " << this->_name << " copy-constructed." << std::endl;
}

FragTrap& FragTrap::operator=(FragTrap& other)
{
	ClapTrap::operator=(other);
	std::cout << "FragTrap " << _name << " assigned." << std::endl;
	return *this;
}

FragTrap::~FragTrap()
{
	std::cout 	<< BOLD << "FragTrap deconstructor called"
				<< RESET << std::endl;
};

void FragTrap::printFragTrap()
{
	std::cout 	<< BOLD 	<< "Name: " << this->_name << "\n"
				<< GREEN 	<< "Hit points: " << this->_hitPoints << "\n"
				<< YELLOW	<< "Energy points: " <<  this->_energyPoints << "\n"
				<< RED 		<< "Attack damage: " <<  this->_attackDamage
				<< RESET << std::endl;
}

void FragTrap::attack(const std::string& target)
{
	if(this->_hitPoints == 0)
	{
		std::cout 	<< "FragTrap " << BOLD  << _name << RESET 
					<< " can't attack, it has no hit points left." 
					<< std::endl;
		return;
	}
	if(this->_energyPoints == 0)
	{
		std::cout	<< "FragTrap " << BOLD << _name << RESET 
					<< " can't attack, it has no energy left."
					<< std::endl;
		return;
	}
	--this->_energyPoints;

	std::cout 	<< "FragTrap " << BOLD << this->_name  << RESET
				<< " attacks " << BOLD << target << RESET
				<< ", causing " << RED << this->_attackDamage << RESET
				<< " points of damage!"
				<< RESET << std::endl;

	std::cout 	<< "( " << YELLOW << this->_energyPoints << RESET
				<< " Energy points left)"
				 << std::endl;
}

void	FragTrap::guardGate()
{
	std::cout 	<< "FragTrap " << BOLD << this->_name  << RESET
				<< " is now in Gate keeper mode."
				<< RESET << std::endl;
}
