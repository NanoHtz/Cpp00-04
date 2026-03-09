#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
    std::cout << "--- Polimorfismo Correcto ---" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    i->makeSound();
    j->makeSound();
    delete j;
    delete i;

    std::cout << "\n--- Polimorfismo Incorrecto ---" << std::endl;
    const WrongAnimal* wrongI = new WrongCat();
    wrongI->makeSound(); 
    delete wrongI;
    return 0;
}