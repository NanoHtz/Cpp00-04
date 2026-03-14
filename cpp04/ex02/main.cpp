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

    std::cout << "--- 1. PRUEBA DE ARRAY DE ANIMALES ---" << std::endl;
    const int numAnimals = 4;
    AAnimal* animals[numAnimals];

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

    std::cout << "\n--- 2. PRUEBA DE COPIA PROFUNDA ---" << std::endl;
    Dog basic;
    {
        Dog tmp = basic;
        std::cout << "tmp tipo: " << tmp.getType() << std::endl;
    } // tmp se destruye aqui, basic debe seguir intacto

    std::cout << "basic sigue vivo, tipo: " << basic.getType() << std::endl;

    std::cout << "\n--- 3. PRUEBA POLIMORFISMO CORRECTO ---" << std::endl;
    const AAnimal* j = new Dog();
    const AAnimal* i = new Cat();
    j->makeSound();
    i->makeSound();
    delete j;
    delete i;

    std::cout << "\n--- 4. PRUEBA POLIMORFISMO INCORRECTO (WrongAnimal) ---" << std::endl;
    const WrongAnimal* wrongI = new WrongCat();
    wrongI->makeSound(); // Suena como WrongAnimal, no WrongCat
    delete wrongI;       // Destructor de WrongCat no se llama (sin virtual)

    return 0;
}