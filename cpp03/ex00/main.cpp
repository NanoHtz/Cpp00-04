#include <iostream>
#include <cctype>
#include <string>
#include "ClapTrap.hpp"

int main()
{
    ClapTrap a;
    ClapTrap b("Nano");

    a.attack("b");
    b.attack("a");
    a.takeDamage(10);
    a.attack("b");
    a.beRepaired(10);
    b.takeDamage(5);
    b.beRepaired(3);
    return (0);
}