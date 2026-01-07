#ifndef SCAVTRAP_H
# define SCAVTRAP_H

#include <iostream>
#include <string>
#include "ClapTrap.h"

class ScavTrap : public ClapTrap {

    public:
        ScavTrap();
        ScavTrap(std::string name);
        ScavTrap(const ScavTrap &copy);
        ScavTrap &operator=(const ScavTrap &assign);
        ~ScavTrap();

    public:
        void attack(const std::string& target);
        void guardGate();
};

#endif