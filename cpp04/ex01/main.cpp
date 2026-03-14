#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
    std::cout << "--- COPIA PROFUNDA ---" << std::endl;
    Dog original;
    Dog copyConstructed(original);
    Dog copyAssigned;
    copyAssigned = original;

    std::cout << "Brain original en:         " << original.getBrain() << std::endl;
    std::cout << "Brain copy constructor en: " << copyConstructed.getBrain() << std::endl;
    std::cout << "Brain copy assignment en:  " << copyAssigned.getBrain() << std::endl;
    std::cout << "(Direcciones distintas = deep copy correcto)" << std::endl;

    std::cout << "--- ARRAY ---" << std::endl;
    const int numAnimals = 4;
    Animal* animals[numAnimals];

    for (int i = 0; i < numAnimals; i++) {
        if (i < numAnimals / 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }
    for (int i = 0; i < numAnimals; i++) {
        std::cout << animals[i]->getType() << ": ";
        animals[i]->makeSound();
    }
    for (int i = 0; i < numAnimals; i++)
        delete animals[i];

    return 0;
}