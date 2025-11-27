#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
	: _name("default"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout 	<< BOLD << "ClapTrap default constructor called"
				<< RESET << std::endl;
};

ClapTrap::ClapTrap(std::string name)
	: _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout 	<< BOLD << "ClapTrap constructor called"
				<< RESET << std::endl;
};

ClapTrap::ClapTrap(ClapTrap& other)
	: _name(other._name), _hitPoints(other._hitPoints),
	_energyPoints(other._energyPoints), _attackDamage(other._attackDamage)
{
	std::cout << "ClapTrap " << _name << " copy-constructed." << std::endl;
}

ClapTrap& ClapTrap::operator=(ClapTrap& other)
{
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
	std::cout << "ClapTrap " << _name << " assigned." << std::endl;
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout 	<< BOLD << "ClapTrap deconstructor called"
				<< RESET << std::endl;
};

void ClapTrap::printClapTrap()
{
	std::cout 	<< BOLD 	<< "Name: " << this->_name << "\n"
				<< GREEN 	<< "Hit points: " << this->_hitPoints << "\n"
				<< YELLOW	<< "Energy points: " <<  this->_energyPoints << "\n"
				<< RED 		<< "Attack damage: " <<  this->_attackDamage
				<< RESET << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if(this->_hitPoints == 0)
	{
		std::cout 	<< "ClapTrap " << BOLD  << _name << RESET 
					<< " can't attack, it has no hit points left." 
					<< std::endl;
		return;
	}
	if(this->_energyPoints == 0)
	{
		std::cout	<< "ClapTrap " << BOLD << _name << RESET 
					<< " can't attack, it has no energy left."
					<< std::endl;
		return;
	}
	--this->_energyPoints;

	std::cout 	<< "ClapTrap " << BOLD << this->_name  << RESET
				<< " attacks " << BOLD << target << RESET
				<< ", causing " << RED << this->_attackDamage << RESET
				<< " points of damage!"
				<< RESET << std::endl;

	std::cout 	<< "( " << YELLOW << this->_energyPoints << RESET
				<< " Energy points left)"
				 << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{	
	if(this->_hitPoints == 0)
	{
		std::cout 	<< "ClapTrap " << BOLD  << _name << RESET 
					<< " can't be repaired, it has no hit points left." 
					<< std::endl;
		return;
	}
	if(this->_energyPoints == 0)
	{
		std::cout	<< "ClapTrap " << BOLD << _name << RESET 
					<< " can't be repaired, it has no energy left."
					<< std::endl;
		return;
	}
	--this->_energyPoints;
	this->_hitPoints += amount;
	std::cout 	<< "ClapTrap " << BOLD << this->_name  << RESET
				<< " repaired " << GREEN << amount << RESET
				<< " points of health!"
				<< RESET << std::endl;
	std::cout 	<< "( " << GREEN << this->_hitPoints << RESET
				<< " Hit points left)"
				 << std::endl;
	std::cout 	<< "( " << YELLOW << this->_energyPoints << RESET
				<< " Energy points left)"
				 << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if(this->_hitPoints == 0)
	{
		std::cout 	<< "ClapTrap " << BOLD << this->_name  << RESET
					<< RED << " is already dead" << RESET
					<< RESET << std::endl;
		return;
	}

	int tmp = this->_hitPoints - amount;
	if(tmp <= 0)
	{
		this->_hitPoints = 0;
		std::cout 	<< "ClapTrap " << BOLD << this->_name  << RESET
					<< " took " << RED << amount << RESET
					<< " points of damage!"
					<< RESET << std::endl;

		std::cout 	<< "ClapTrap " << BOLD << this->_name  << RESET
					<< RED << " Died" << RESET
					<< RESET << std::endl;
		return;
	}
	this->_hitPoints = tmp;

	std::cout 	<< "ClapTrap " << BOLD << this->_name  << RESET
				<< " took " << RED << amount << RESET
				<< " points of damage!"
				<< RESET << std::endl;
	std::cout 	<< "( " << GREEN << this->_hitPoints << RESET
				<< " Hit points left)"
				 << std::endl;
}
