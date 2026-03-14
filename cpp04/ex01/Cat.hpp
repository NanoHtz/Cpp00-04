#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
    private:

        Brain *_ideas;

    public:
        // Canonical form
        Cat();
		virtual ~Cat();
		Cat(const Cat &other);
		Cat &operator=(const Cat &other);

        virtual void makeSound() const;
        //prueba extra
        Brain* getBrain() const;

};

#endif