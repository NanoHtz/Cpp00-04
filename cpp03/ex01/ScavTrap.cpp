# include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
    this->_name = "ScavTrap Default_Constructor";
    this->_energy_points = 50;
    this->_hit_points = 100;
    this->_attack_damage = 20;
    std::cout << "ScavTrap Default constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    this->_energy_points = 50;
    this->_hit_points = 100;
    this->_attack_damage = 20;
    std::cout << "ScavTrap constructor called" << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap Default Destructor called" << std::endl;   
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	std::cout << "ScavTrap Copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	if (&other != this)
	{
		this->_name = other._name;
        this->_energy_points = other._energy_points;
        this->_hit_points = other._hit_points;
        this->_attack_damage = other._attack_damage;
	}
	std::cout << "ScavTrap Copy assignment operator called" << std::endl;
	return (*this);
}

void ScavTrap::attack(const std::string& target)
{
    if (this->_energy_points >= 1 && this->_hit_points >= 1)
    {
        this->_energy_points--;
        std::cout << "ScavTrap " << this->_name << " attacks " << target << ", causing " << this->_attack_damage << " points of damage!" << std::endl;
    }
    else
    std::cout << "ScavTrap " << this->_name << " dont have enough energy points or hit points to attack." << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap is in Gate keeper mode" << std::endl;
}