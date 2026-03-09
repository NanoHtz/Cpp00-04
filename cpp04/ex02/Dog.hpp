#ifndef DOG_HPP
#define DOG_HPP

#include "AAnimal.hpp"
# include "Brain.hpp"

class Dog : public AAnimal
{
    private:

        Brain *_ideas;

    public:
        // Canonical form
        Dog();
		virtual ~Dog();
		Dog(const Dog &other);
		Dog &operator=(const Dog &other);

        virtual void makeSound() const;

};

#endif