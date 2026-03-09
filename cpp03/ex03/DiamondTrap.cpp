# include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(): ClapTrap("Default_clap_name"), ScavTrap(), FragTrap()
{
    ClapTrap::_name = "Default_clap_name";
    this->_name = "DiamondTrap Default_Constructor";
    this->_hit_points = FragTrap::_hit_points;
    this->_energy_points = ScavTrap::_energy_points;
    this->_attack_damage = FragTrap::_attack_damage;
    std::cout << "DiamondTrap Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(std::string name) : ClapTrap(name + "_clap_name"), ScavTrap(), FragTrap()
{
    ClapTrap::_name = name + "_clap_name";
    this->_name = name;
    this->_hit_points = FragTrap::_hit_points;
    this->_energy_points = ScavTrap::_energy_points;
    this->_attack_damage = FragTrap::_attack_damage;
    std::cout << "DiamondTrap constructor called" << std::endl;
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "DiamondTrap Default Destructor called" << std::endl;   
}

DiamondTrap::DiamondTrap(const DiamondTrap &other) : ClapTrap(other), ScavTrap(other), FragTrap(other)
{
    this->_name = other._name;
	std::cout << "DiamondTrap Copy constructor called" << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
	if (&other != this)
	{
        ClapTrap::operator=(other);
		this->_name = other._name;
	}
	std::cout << "DiamondTrap Copy assignment operator called" << std::endl;
	return (*this);
}

void DiamondTrap::whoAmI()
{
    std::cout << "My DiamondTrap name is " << this->_name << " and my ClapTrap name is " << ClapTrap::_name << std::endl;
}