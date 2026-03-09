#include <iostream>
#include <cctype>
#include <string>
#include "DiamondTrap.hpp"

int main()
{
    DiamondTrap a("Nano");

    a.whoAmI();
    a.attack("b");
    a.guardGate();
    a.highFivesGuys();
    return (0);
}