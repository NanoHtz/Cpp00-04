Ex00:
    Nada que añadir, es simplemente la creación de una clase normal.
    Como apunte importante, al llamar a una instancia, el compilador, suele crear una instancia tenmporal, lo que lo hace menos eficiente, es importante que en el main se haga esto:

    ClapTrap a;
    ClapTrap b("Nano");

    y no esto:

    ClapTrap a;
    ClapTrap b;
    b = ClapTrap("Nano");

    Puesto que creara una instancia temporal de claptrap, antes de inicializarla con nano, haciendo el codigo menos eficiente.

Ex01:
    En este caso, la nueva clase hereda desde la clase realizada en ex00, la manera en la que se hereda es con esta sintaxis:
        class ScavTrap : public ClapTrap
        {
            public:


        };
    Basicamente todo lo que no sobreescribas, sera heredado de la clase anterior, esta sintaxis funciona igual con los métodos:
        ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
        {
            this->_energy_points = 50;
            this->_hit_points = 100;
            this->_attack_damage = 20;
            std::cout << "ScavTrap constructor called" << std::endl;
        }
    Sin embargo, aqui sobreescribimos los puntos, para encajar con el enunciado.
    Es muy IMPORTANTE, que la parte que se hereda, en claptrap, ya no sea private, sino que sea protected. para que la herencia pueda acceder a ella.

    La destrucción ocurre en orden inverso a la construcción (ScavTrap destructor → ClapTrap destructor). Esto es importante porque el enunciado lo pregunta explícitamente.

Ex03:
    Empezamos, con la palabra clave virtual:
    Basicamente, tendremos que crear una nueva clase que herede dos, que asu vez hereden de la primera clase claptrap, si no hacemos virtual , se crearan 2 instancias de claptrap
    Con virtual, hacemos que se cree solo una instancia de claptrap, lo que lo hace mas eficiente en memoria.

    Ademas, la doble herencia se hace con esta sintaxis:
    class DiamondTrap : public ScavTrap , public FragTrap
    {


    };