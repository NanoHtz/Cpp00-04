#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <cctype>
#include <string>

class Animal
{
    protected:

        std::string _type;

    public:
        // Canonical form
        Animal();
		virtual ~Animal();
		Animal(const Animal &other);
		Animal &operator=(const Animal &other);

        virtual void makeSound() const;
        std::string getType() const;

};

#endif