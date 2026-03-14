#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
    // --- 0. CLASE ABSTRACTA ---
    // Descomenta para verificar que AAnimal no se puede instanciar:
    // const AAnimal* meta = new AAnimal();

    std::cout << "--- ARRAY ---" << std::endl;
    const int numAnimals = 4;
    AAnimal* animals[numAnimals];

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

    const AAnimal* j = new Dog();
    const AAnimal* i = new Cat();
    j->makeSound();
    i->makeSound();
    delete j;
    delete i;


    return 0;
}