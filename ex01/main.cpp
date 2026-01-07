#include "ScavTrap.h"
#include <iostream>

int main(void)
{
    std::cout << "--- 1. Constructing a ---" << std::endl;
    ScavTrap c;
    ScavTrap a("Alice");

    std::cout << "\n--- 2. Constructing b (Copy of a) ---" << std::endl;
    ScavTrap b(a);

    std::cout << "\n--- 3. Actions ---" << std::endl;
    a.attack("Zomebie");
    a.guardGate();

    std::cout << "\n--- 4. Destructing ---" << std::endl;

    return (0);
}