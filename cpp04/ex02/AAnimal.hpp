#ifndef AANIMAL_HPP
#define AANIMAL_HPP

#include <iostream>
#include <cctype>
#include <string>

class AAnimal
{
    protected:

        std::string _type;

    public:
        // Canonical form
        AAnimal();
		virtual ~AAnimal();
		AAnimal(const AAnimal &other);
		AAnimal &operator=(const AAnimal &other);

        virtual void makeSound() const = 0;
        std::string getType() const;

};

#endif