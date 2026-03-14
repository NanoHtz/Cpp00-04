#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
    std::cout << "--- 1. PRUEBA DE ARRAY DE ANIMALES ---" << std::endl;
    const int numAnimals = 4;
    Animal* animals[numAnimals];

    for (int i = 0; i < numAnimals; i++) {
        if (i < numAnimals / 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }

    std::cout << "\n--- Sonidos del array ---" << std::endl;
    for (int i = 0; i < numAnimals; i++) {
        std::cout << animals[i]->getType() << ": ";
        animals[i]->makeSound();
    }

    std::cout << "\n--- Destruyendo el array ---" << std::endl;
    for (int i = 0; i < numAnimals; i++)
        delete animals[i];

    std::cout << "\n--- 2. PRUEBA DE COPIA PROFUNDA (Dog) ---" << std::endl;
    Dog original;
    Dog copyConstructed(original);
    Dog copyAssigned;
    copyAssigned = original;

    std::cout << "Brain original en:         " << original.getBrain() << std::endl;
    std::cout << "Brain copy constructor en: " << copyConstructed.getBrain() << std::endl;
    std::cout << "Brain copy assignment en:  " << copyAssigned.getBrain() << std::endl;
    std::cout << "(Direcciones distintas = deep copy correcto)" << std::endl;

    std::cout << "\n--- 2b. PRUEBA DE COPIA PROFUNDA (Cat) ---" << std::endl;
    Cat catOriginal;
    Cat catCopy(catOriginal);

    std::cout << "Brain catOriginal en: " << catOriginal.getBrain() << std::endl;
    std::cout << "Brain catCopy en:     " << catCopy.getBrain() << std::endl;

    std::cout << "\n--- 2c. SCOPE: destruccion de copia no afecta al original ---" << std::endl;
    Dog basic;
    {
        Dog tmp = basic;
        std::cout << "tmp tipo: " << tmp.getType() << std::endl;
    }
    std::cout << "basic sigue vivo, tipo: " << basic.getType() << std::endl;

    std::cout << "\n--- 3. PRUEBA POLIMORFISMO CORRECTO ---" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    std::cout << "Tipo: " << j->getType() << " -> ";
    j->makeSound();
    std::cout << "Tipo: " << i->getType() << " -> ";
    i->makeSound();
    delete j;
    delete i;

    std::cout << "\n--- 4. PRUEBA POLIMORFISMO INCORRECTO (WrongAnimal) ---" << std::endl;
    const WrongAnimal* wrongI = new WrongCat();
    std::cout << "Tipo: " << wrongI->getType() << " -> ";
    wrongI->makeSound();
    delete wrongI;

    return 0;
}