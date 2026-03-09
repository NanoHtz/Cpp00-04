# include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
    this->_name = "ClapTrap Default_Constructor";
    this->_energy_points = 10;
    this->_hit_points = 10;
    this->_attack_damage = 0;
    std::cout << "ClapTrap Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
    this->_name = name;
    this->_energy_points = 10;
    this->_hit_points = 10;
    this->_attack_damage = 0;
    std::cout << "ClapTrap Constructor called" << std::endl;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap Default Destructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
    this->_name = other._name;
	this->_energy_points = other._energy_points;
    this->_hit_points = other._hit_points;
    this->_attack_damage = other._attack_damage;
	std::cout << "ClapTrap Copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	if (&other != this)
	{
		this->_name = other._name;
        this->_energy_points = other._energy_points;
        this->_hit_points = other._hit_points;
        this->_attack_damage = other._attack_damage;
	}
	std::cout << "ClapTrap Copy assignment operator called" << std::endl;
	return (*this);
}

void ClapTrap::attack(const std::string& target)
{
    if (this->_energy_points >= 1 && this->_hit_points >= 1)
    {
        this->_energy_points--;
        std::cout << "ClapTrap " << this->_name << " attacks " << target << ", causing " << this->_attack_damage << " points of damage!" << std::endl;
    }
    else
    std::cout << "ClapTrap" << this->_name << " dont have enough energy points or hit points to attack." << std::endl; 
}

void ClapTrap::takeDamage(unsigned int amount)
{
    this->_hit_points = this->_hit_points - (int)amount;
    std::cout << "ClapTrap " << this->_name << " receiving "<< amount << " damage." << std::endl;
    if (this->_hit_points <= 0)
    {
        this->_hit_points = 0;
        std::cout << "ClapTrap " << this->_name << " is dead." << std::endl;
    }
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (this->_energy_points >= 1 && this->_hit_points >= 1)
    {
        this->_energy_points--;
        this->_hit_points = this->_hit_points + (int)amount;
        std::cout << "ClapTrap " << this->_name << " repaired " << amount << " hit points." << std::endl;
    }
    else
        std::cout << "ClapTrap" << this->_name << " dont have enough energy points or hit points to be repaired." << std::endl; 
}