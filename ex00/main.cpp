#include "ClapTrap.h"
#include <iostream>

int main(void)
{
    std::cout << "\n+++ Testing Constructors +++\n" << std::endl;
    ClapTrap a;
    ClapTrap b("Voi");
    ClapTrap c(b);

    std::cout << "\n+++ Testing Attack/Take Damage/Be Prepaired/Dead/Repairing +++\n" << std::endl;

    b.attack("Zombie");
    b.takeDamage(5);
    b.beRepaired(3);
    b.takeDamage(50);
    b.attack("Aunti Gladys");
    b.beRepaired(5);

    std::cout << "\n+++ Testing Energy Consumption +++\n" << std::endl;

    ClapTrap d("Energy Tester");

    for (int i = 0; i < 12; i++) {
        std::cout << "Attempt " << i + 1 << ": ";
        d.attack("Dummy");
    }

    std::cout << "\n+++ Showing Destructors +++\n" << std::endl;

    return (0);
}