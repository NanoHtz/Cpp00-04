#ifndef CAT_HPP
#define CAT_HPP

#include "AAnimal.hpp"
# include "Brain.hpp"

class Cat : public AAnimal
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

};

#endif