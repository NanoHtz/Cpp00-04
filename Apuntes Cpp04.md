Ex00:

    Con virtual el compilador consulta la tabla de funciones virtuales en tiempo de ejecución,
    ahi se da cuenta que el puntero animal, apunta a dog, y que debe destruir primero dog para luego destruir el de animal.


    Introduce el polimorfismo. Que significa literalmente "Muchas formas", permite que un
    puntero o referencia de una clase base (como Animal) ejecute el código de la clase
    derivada real que guarda en memoria (como Dog o Cat).

    La palabra clave `virtual` hace que el programa no se guíe por el tipo del puntero
    (Animal), sino que espere a comprobar en tiempo de ejecución qué objeto real guarda
    ese puntero (Dog o Cat). Sin virtual, la decisión se toma en tiempo de compilación
    según el tipo del puntero, no del objeto real.

    En el destructor ocurre lo mismo — declararlo `virtual` garantiza que al hacer delete
    sobre un puntero base, se llame primero el destructor de la clase hija y luego el de
    la padre. Sin virtual en el destructor, el de la clase hija nunca se ejecuta.

    Cómo funciona técnicamente (vtable): cuando una clase tiene métodos virtuales, el
    compilador crea una tabla de punteros a funciones (vtable) para esa clase. Cada objeto
    guarda un puntero a su vtable, y cuando llamas a un método virtual, el programa
    consulta esa tabla en tiempo de ejecución para saber qué función ejecutar.

    WrongAnimal/WrongCat demuestran el caso contrario: sin virtual, el compilador decide
    en compilación por el tipo del puntero. Como consecuencia, el destructor de WrongCat
    nunca se llama al hacer delete sobre un WrongAnimal*, lo que en código real causaría
    fugas de memoria. En este ejercicio es intencionado como demostración.

Ex01:
    Introduce el concepto de copia profunda (deep copy) vs copia superficial (shallow copy).

    Dog y Cat tienen ahora un atributo Brain* _ideas (puntero a memoria dinámica).
    Si se copia un Dog con una copia superficial, ambos objetos apuntarían al mismo Brain
    en memoria. Al destruir uno, el otro quedaría con un puntero inválido (dangling pointer),
    causando undefined behavior o crash.

    La copia profunda soluciona esto creando un nuevo Brain en memoria para cada copia:
        - En el copy constructor: this->_ideas = new Brain(*other._ideas)
        - En el operator=: *this->_ideas = *other._ideas (copia el contenido, no el puntero)

    Brain contiene un array de 100 std::string llamado ideas. Su copy constructor
    y operator= copian elemento a elemento con un bucle de 100 iteraciones.

    Es importante que el destructor haga delete _ideas para evitar memory leaks,
    y que el destructor de Animal sea virtual para que al hacer delete sobre un
    puntero Animal* que apunta a Dog o Cat, se llame correctamente la cadena
    de destructores: Dog/Cat → Animal.

Ex02:
    Introduce las clases abstractas. Una clase abstracta es aquella que tiene al menos
    un método puramente virtual (= 0), lo que impide que se instancie directamente.

    La sintaxis es:
        virtual void makeSound() const = 0;

    Esto obliga a todas las clases hijas a implementar makeSound(). Si una clase hija
    no lo implementa, también se convierte en abstracta y tampoco puede instanciarse.

    En este ejercicio Animal pasa a llamarse AAnimal (la A indica que es abstracta),
    y makeSound() se declara puramente virtual. Intentar hacer new AAnimal() produce
    un error de compilación, lo cual es exactamente el comportamiento deseado — no
    tiene sentido crear un "Animal genérico" sin sonido definido.

    Un método puramente virtual NO tiene implementación en la clase base.