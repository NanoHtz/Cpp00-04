#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
    std::cout << "=== Test basico (subject) ===" << std::endl;
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    std::cout << "Type: " << j->getType() << std::endl;
    std::cout << "Type: " << i->getType() << std::endl;
    j->makeSound();
    i->makeSound();
    meta->makeSound();
    delete meta;
    delete j;
    delete i;


    std::cout << "\n=== Array de Animals ===" << std::endl;
    const Animal* zoo[4];
    zoo[0] = new Dog();
    zoo[1] = new Cat();
    zoo[2] = new Dog();
    zoo[3] = new Cat();
    for (int k = 0; k < 4; k++)
    {
        std::cout << zoo[k]->getType() << ": ";
        zoo[k]->makeSound();
    }
    for (int k = 0; k < 4; k++)
        delete zoo[k];

    std::cout << "\n=== WrongAnimal ===" << std::endl;
    const WrongAnimal* wMeta = new WrongAnimal();
    const WrongAnimal* wCat  = new WrongCat();
    wMeta->makeSound();
    wCat->makeSound();
    delete wMeta;
    delete wCat;

    return 0;
}