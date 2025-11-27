#pragma once

#define RESET   "\033[0m"
#define BOLD    "\033[1m"
#define CYAN    "\033[36m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define MAGENTA "\033[35m"
#define RED     "\033[31m"

#include <iostream>
#include <iomanip>
#include <fstream>
#include <sstream>
#include <string>
#include <cmath>

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
	public:
		FragTrap();
		~FragTrap();
	
		FragTrap(std::string name);
		FragTrap(FragTrap& other);
		FragTrap& operator=(FragTrap& other);

		void printFragTrap();
		
		void attack(const std::string& target);

		void guardGate();
};