#include "ClapTrap.h"

ClapTrap::ClapTrap() 
    : _name("Robot"), _hitPoint(10), _energyPoint(10), _attackDamage(0) {
    std::cout << "ClapTrap " << _name << " Constructor called" <<std::endl;
} 

ClapTrap::ClapTrap(std::string name)
    : _name(name), _hitPoint(10), _energyPoint(10), _attackDamage(0) {
    std::cout << "ClapTrap " << _name << " Constructor called" <<std::endl;
}  

ClapTrap::ClapTrap(const ClapTrap &copy) {
    this->_name = copy._name;
    this->_hitPoint = copy._hitPoint;
    this->_energyPoint = copy._energyPoint;
    this->_attackDamage = copy._attackDamage;
    std::cout << "ClapTrap Copy of " << _name << " Construcctor called" <<std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &assign) {
    if (this != &assign) {
        this->_name = assign._name;
        this->_hitPoint = assign._hitPoint;
        this->_energyPoint = assign._energyPoint;
        this->_attackDamage = assign._attackDamage;

        std::cout << "ClapTrap Copy Assignment Operator called" <<std::endl;       
    }
    return *this;
}

ClapTrap::~ClapTrap() {
    std::cout << "Destructor called" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
    if (_hitPoint == 0) {
        std::cout << "ClapTrap " << _name <<" is already dead!" << std::endl;
        return;//Don't read the codes below and just go
    }

    if (amount >= _hitPoint) {
        _hitPoint = 0;
        std::cout << "ClapTrap " << _name << " took " << amount << " damage and died." << std::endl;
    } else {
        _hitPoint -= amount;
        std::cout << "ClapTrap " << _name << " took " << amount << " damage." << std::endl;
    }
}

void ClapTrap::attack(const std::string& target) {
    if (_energyPoint == 0 || _hitPoint == 0) {
        std::cout << "ClapTrap " << _name << " cannot attack (No HP or low energy level)." << std::endl;
        return;
    }
    _energyPoint--;
    std::cout << "ClapTrap " << _name << " attacks " << target
              << ", causing " << _attackDamage << " point of damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (_energyPoint == 0 || _hitPoint == 0) {
        std::cout << "ClapTrap " << _name << " cannot repair (No HP or low energy level)." << std::endl;
        return;
    }
    _energyPoint--;
    _hitPoint += amount;
    std::cout << "ClapTrap " << _name << " repair itself, gaining " << amount << " HP!" << std::endl;
}