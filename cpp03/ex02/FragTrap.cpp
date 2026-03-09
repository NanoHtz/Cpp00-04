# include "FragTrap.hpp"

FragTrap::FragTrap()
{
    this->_name = "FragTrap Default_Constructor";
    this->_energy_points = 100;
    this->_hit_points = 100;
    this->_attack_damage = 30;
    std::cout << "FragTrap Default constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    this->_energy_points = 100;
    this->_hit_points = 100;
    this->_attack_damage = 30;
    std::cout << "FragTrap constructor called" << std::endl;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap Default Destructor called" << std::endl;   
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	std::cout << "FragTrap Copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
	if (&other != this)
	{
		this->_name = other._name;
        this->_energy_points = other._energy_points;
        this->_hit_points = other._hit_points;
        this->_attack_damage = other._attack_damage;
	}
	std::cout << "FragTrap Copy assignment operator called" << std::endl;
	return (*this);
}

void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap, give me five !!" << std::endl;
}