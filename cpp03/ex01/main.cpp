#include <iostream>
#include <cctype>
#include <string>
#include "ScavTrap.hpp"

int main()
{
    ScavTrap a;
    ScavTrap b("Nano");

    a = ScavTrap();
    b.attack("a");
    b.guardGate();
    return (0);
}