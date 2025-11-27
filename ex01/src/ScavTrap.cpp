#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
	: _name("default"), _hitPoints(100), _energyPoints(50), _attackDamage(10)
{
	std::cout 	<< BOLD << "ScavTrap default constructor called"
				<< RESET << std::endl;
};

ScavTrap::ScavTrap(std::string name)
	: _name(name), _hitPoints(100), _energyPoints(50), _attackDamage(10)
{
	std::cout 	<< BOLD << "ScavTrap constructor called"
				<< RESET << std::endl;
};

ScavTrap::ScavTrap(ScavTrap& other)
	: _name(other._name), _hitPoints(other._hitPoints),
	_energyPoints(other._energyPoints), _attackDamage(other._attackDamage)
{
	std::cout << "ScavTrap " << _name << " copy-constructed." << std::endl;
}

ScavTrap& ScavTrap::operator=(ScavTrap& other)
{
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
	std::cout << "ScavTrap " << _name << " assigned." << std::endl;
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout 	<< BOLD << "ScavTrap deconstructor called"
				<< RESET << std::endl;
};

void ScavTrap::printScavTrap()
{
	std::cout 	<< BOLD 	<< "Name: " << this->_name << "\n"
				<< GREEN 	<< "Hit points: " << this->_hitPoints << "\n"
				<< YELLOW	<< "Energy points: " <<  this->_energyPoints << "\n"
				<< RED 		<< "Attack damage: " <<  this->_attackDamage
				<< RESET << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if(this->_hitPoints == 0)
	{
		std::cout 	<< "ScavTrap " << BOLD  << _name << RESET 
					<< " can't attack, it has no hit points left." 
					<< std::endl;
		return;
	}
	if(this->_energyPoints == 0)
	{
		std::cout	<< "ScavTrap " << BOLD << _name << RESET 
					<< " can't attack, it has no energy left."
					<< std::endl;
		return;
	}
	--this->_energyPoints;

	std::cout 	<< "ScavTrap " << BOLD << this->_name  << RESET
				<< " attacks " << BOLD << target << RESET
				<< ", causing " << RED << this->_attackDamage << RESET
				<< " points of damage!"
				<< RESET << std::endl;

	std::cout 	<< "( " << YELLOW << this->_energyPoints << RESET
				<< " Energy points left)"
				 << std::endl;
}

void	ScavTrap::guardGate()
{
	std::cout 	<< "ScavTrap " << BOLD << this->_name  << RESET
				<< " is now in Gate keeper mode."
				<< RESET << std::endl;
}
