#include "ScavTrap.h"

ScavTrap::ScavTrap () : ClapTrap()
{
    this->_name = "Scav Robot";
    this->_hitPoint = 100;
    this->_energyPoint = 50;
    this->_attackDamage = 20;

    std::cout << "ScavTrap " << _name << " Constructor called" <<std::endl;
} 

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) 
{
    this->_name = name;
    this->_hitPoint = 100;
    this->_energyPoint = 50;
    this->_attackDamage = 20;
    std::cout << "ScavTrap " << _name << " Constructor called" <<std::endl;
}  

ScavTrap::ScavTrap(const ScavTrap &copy) : ClapTrap(copy)
{
    std::cout << "ScavTrap Copy of " << _name << " Constructor called" <<std::endl;
}

//This is not a constructor but 'Assignment Operator' So I don't put ': ClapTrap' at the end 
ScavTrap& ScavTrap::operator=(const ScavTrap &assign)
{
    if (this != &assign) {
        ClapTrap::operator=(assign);// "부모님(ClapTrap) 부분은 부모님의 규칙대로 복사해주세요"라고 함수 호출
        std::cout << "ScavTrap Copy Assignment Operator called" <<std::endl;       
    }
    return *this;
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap " << _name << " Destructor called" << std::endl;
}

void ScavTrap::attack(const std::string& target) 
{
    if (_energyPoint == 0 || _hitPoint == 0) {
        std::cout << "ScavTrap " << _name << " cannot attack (No HP or low energy level)." << std::endl;
        return;
    }
    _energyPoint--;
    std::cout << "ScavTrap " << _name << " attacks " << target
              << ", causing " << _attackDamage << " point of damage!" << std::endl;

}

void ScavTrap::guardGate()
{
    if (this->_energyPoint == 0 || this->_hitPoint == 0) {
        std::cout << "ScavTrap " << _name << " is too tired/dead to switch modes." << std::endl;
        return;
    }
    std::cout << "ScavTrap " << _name << " is now Gate keeper mode." << std::endl;
} 

