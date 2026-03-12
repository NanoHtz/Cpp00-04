#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

# include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
    public:
        // Canonical form
        ScavTrap();
		~ScavTrap();
		ScavTrap(const ScavTrap &other);
		ScavTrap &operator=(const ScavTrap &other);

        ScavTrap(const std::string& name);
        void attack(const std::string& target);

        void guardGate();

};

#endif