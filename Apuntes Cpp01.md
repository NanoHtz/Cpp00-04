C01
	ex00
		Nos introduce en las diferencias entre la memoria en el heap y stack, entre la memoria dinamica y estatica, no se encuentran muchas diferencias entre C y C++.
		Debemos crear la clase, con su parte privada con el nombre y la publica, constructor, destructor y un metodo para anunciarse
		En el constructor, inicializamos directamente el nombre.
		Anunciarse sera simplemnete una impresion, igual que el destructor.
		Lo interesante es la diferencia entre newzombie y randomchump
		newzombie, crea en el heap, con: Zombie* my_zombie = new Zombie(name);
		Creamos el tipo de variable zombie(puntero), llamada mi zombie, usamos la palabra reservada para almacenar memoria y llamamos al constructor con el nombre que usaremos.
		por supuesto no liberamos, puesto que la usaremos en el heap, retornamos el puntero.
		Randomchump, almacena en el stack, por supuesto como en C, no accedemos mediante -> si no con .
		y sencillamente con declararla con un nombre es suficiente = Zombie my_zombie(name);
		randomchump, crea y anuncia en el momento, como no reservamos en el heap, al terminar la funcion, se destruye solo.
		Por ultimo en el main debemos borrar con delete la memoria dinamica almacenada.
	ex01
		En el main tenemos guardas de argumentos, numeros y positivos.
		Despues llamamos a la creación de memoria en una sola asignación de arrya. con el [n].
		Hacemos que el constructor no tenga la asiganación de nombres y creamos un métodos para ello por que new, no permite pasar argumentos como nombres y demás.
		Borramos toda la asignacion del mismo modo delete [] horde;
	ex02
		Este ejercicio es muy básico, puntero y referencias.

		Un puntero es una variable que contiene una dirección. Puedes cambiarlo para que apunte a otra cosa, puede ser nullptr, y necesitas * para acceder al valor y & para obtener la dirección.
		Una referencia es un alias del objeto original. No es una variable separada, es otro nombre para el mismo objeto. No puede ser nullptr, no puede reasignarse para referirse a otro objeto después de inicializarse, y se usa exactamente igual que la variable original sin sintaxis especial.

		Weapon* miPuntero				// Creacion de un puntero de la clase Weapon.
		miPuntero = &miArma;			//Asignación del puntero.
		Weapon& miReferencia = miArma;	//Creación de una referencia, se inicializa al crearse siempre.

		¿Por qué las tres direcciones son iguales? Porque tanto el puntero como la referencia apuntan al mismo objeto str. No hay copias.
		¿Cuándo usarías un puntero y cuándo una referencia? Referencia cuando el objeto siempre existe y no cambia a quién te refieres. Puntero cuando puede ser nulo, o necesitas reasignarlo, o gestionas memoria dinámica.
		¿Puede una referencia ser nullptr? No. Es una de sus garantías fundamentales, lo que las hace más seguras que los punteros.

	ex03
		Este ejercicio ya contiene mucha mas chicha.

		HumanA tiene Weapon &_weapon. Una referencia no puede ser nula y no puede reasignarse, lo que tiene sentido porque HumanA siempre está armado. Se inicializa en la lista de inicialización del constructor obligatoriamente — no puedes asignar una referencia después de construir el objeto.
		HumanB tiene Weapon *_weapon. Un puntero puede ser NULL, lo que tiene sentido porque HumanB puede no tener arma. Por eso en el constructor inicializas a NULL y compruebas en attack().

		Primero, por lo general al manejar una referecnia conviene usar const = const std::string &ref = this->_type;
		Inicialzzandolas en la lista de inicializacion, asi : HumanA::HumanA(std::string name, Weapon &weapon):_name(name), _weapon(weapon)
		Esto las crea ya con nombre, en otras ocasiones, se crean sin nombre.
		¿Cuándo usar Puntero vs. Referencia? El ejercicio te fuerza a ver que, aunque ambos sirven para acceder a memoria, se usan en situaciones de diseño diferentes
		La referencia cuando el objeto SIEMPRE debe existir y nunca va a ser nulo. Por qué la referencia DEBE inicializarse en la lista de inicialización
		El puntero cuando el objeto es OPCIONAL (puede no existir) o puede cambiar dinámicamente.
		Por lo general querremos usar siempre referencias.

		Por qué getType devuelve const std::string& y no std::string
		Devolver por referencia evita copiar el string. Devolver const evita que quien recibe la referencia pueda modificar el atributo privado directamente. Es la forma correcta de dar acceso de lectura a un atributo.

		Por qué funciona club.setType() y bob/jim ven el cambio
		Porque tanto HumanA como HumanB guardan una referencia/puntero al club original, no una copia. Cuando modificas club, el Human ve el objeto modificado automáticamente. Si guardaras una copia del Weapon, el cambio no se propagaría.

	Ex04:
		Este ejercicio entierra definitivamente las viejas funciones de C para archivos (fopen, fprintf) y manipulación de cadenas (strcat, strcpy), introduciendo la potencia de la clase std::string y los flujos de archivos.
		1. Archivos como Flujos (<fstream>)
		En C, gestionabas FILE* y debías tener cuidado con los buffers. En C++, tratamos los archivos como Streams (flujos), igual que cout o cin.
		• std::ifstream (Input File Stream): Para leer archivos.
		• std::ofstream (Output File Stream): Para escribir (crear) archivos.
		• Ventaja: Se cierran automáticamente cuando el objeto sale del alcance (destrucción automática), evitando archivos abiertos accidentalmente.
		2. La clase std::string (y la prohibición de replace)
		El ejercicio prohíbe usar la función std::string::replace para obligarte a entender la lógica interna de manipulación de memoria.
		• El Reto: Tienes que buscar una sub-cadena (s1) dentro de un texto y cambiarla por otra (s2) que puede tener distinta longitud.
		• Herramientas permitidas:
   		◦ find(): Te dice la posición (índice) donde empieza una palabra. Si no la encuentra, devuelve std::string::npos.
    	◦ erase(): Borra caracteres desde una posición.
    	◦ insert(): Mete caracteres nuevos en una posición, desplazando el resto automáticamente.
		• Cambio de mentalidad: En C, insertar texto en medio de un char* requería realloc y mover memoria manualmente (memmove). std::string hace todo ese trabajo sucio por ti.
		// Lógica simplificada de "buscar y reemplazar" manual
		size_t pos = linea.find("buscar");
		if (pos != std::string::npos) {
 		   linea.erase(pos, 6); // Borra 6 letras de "buscar"
 		   linea.insert(pos, "reemplazo"); // Mete la nueva palabra
		}

--------------------------------------------------------------------------------
	Ex05:
	En C normal tienes punteros a funciones:
	cppvoid (*ptr)(void) = &myFunction;
	ptr(); // llamada
	En C++ las funciones miembro pertenecen a una clase, así que el puntero necesita saber a qué clase pertenece:
	cppvoid (Harl::*ptr)(void) = &Harl::debug;
	Y para llamarlo necesitas una instancia, porque la función necesita un this:
	cpp(this->*ptr)(); // llamada desde dentro de la clase
	Los paréntesis son obligatorios por precedencia de operadores — sin ellos no compila.

	¿Por qué (this->*pointers[i])()y no simplemente pointers[i]()? Porque es una función miembro, necesita una instancia para existir. El this->* le dice al compilador sobre qué objeto ejecutar la función.
	¿Qué significa void (Harl::*pointers[])(void)? Es un array de punteros a funciones miembro de la clase Harl que no reciben argumentos y devuelven void.
	¿Qué pasa si se pasa un nivel que no existe? El bucle recorre los 4 elementos sin encontrar coincidencia y no hace nada. No hay crash.

	std::string levels[] = { "DEBUG", "INFO", "WARNING", "ERROR" };
	void (Harl::*pointers[])(void) = { &Harl::debug, &Harl::info, &Harl::warning, &Harl::error };
	```

	El primero es un array de strings normal. El segundo es un array de punteros a funciones miembro de Harl. La clave es que están alineados — el índice 0 de `levels` corresponde al índice 0 de `pointers`, el 1 con el 1, etc.
	```
	levels[0]   = "DEBUG"    →    pointers[0] = &Harl::debug
	levels[1]   = "INFO"     →    pointers[1] = &Harl::info
	levels[2]   = "WARNING"  →    pointers[2] = &Harl::warning
	levels[3]   = "ERROR"    →    pointers[3] = &Harl::error

	void (Harl::*pointers[])(void)

	Léelo de dentro hacia afuera:

	pointers[] — es un array llamado pointers
	Harl::* — cuyos elementos son punteros a miembros de la clase Harl
	void ... (void) — que apuntan a funciones que no reciben nada y devuelven void

	Recorre los 4 niveles buscando cuál coincide con el string recibido. Cuando lo encuentra, llama a la función correspondiente usando this->* porque necesita una instancia concreta sobre la que ejecutarla, y hace break porque ya no necesita seguir buscando.
	(this->*pointers[i])() se lee como: "sobre el objeto actual (this), llama a la función a la que apunta pointers[i]".

	Por qué necesitas this->* y no simplemente llamar el puntero
	Una función miembro en C++ no existe "suelta" — siempre pertenece a un objeto. Harl::debug no es una función independiente, es una función que opera sobre un Harl concreto. El puntero solo guarda qué función es, pero no sobre qué objeto ejecutarla. this->* resuelve eso: "ejecuta esta función sobre mí mismo".
--------------------------------------------------------------------------------
	Ex06

		switch (i)
	{
		case 0:
			this->debug();
		case 1:
			this->info();
		case 2:
			this->warning();
		case 3:
			this->error();
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
	}
	```

	Esto es **fallthrough** — cuando un case no tiene `break`, la ejecución cae al siguiente case automáticamente. Es exactamente lo que necesitas para mostrar "este nivel y todos los superiores":
	```
	Input "DEBUG"   → i=0 → ejecuta debug, info, warning, error
	Input "INFO"    → i=1 → ejecuta info, warning, error
	Input "WARNING" → i=2 → ejecuta warning, error
	Input "ERROR"   → i=3 → ejecuta error
	Input "???"     → i=4 → default

		Preguntas típicas de evaluación
		¿Qué es el fallthrough? Cuando un case en un switch no tiene break, la ejecución continúa en el siguiente case sin comprobar su condición.
		¿Por qué no hay break entre cases? Precisamente para aprovechar el fallthrough — queremos mostrar el nivel pedido y todos los que están por encima.
		¿Por qué el break solo está en el case 3? Porque después de error no hay más niveles que mostrar, y sin break caería en el default mostrando el mensaje de error incorrecto.

		Este ejercicio explora el control de flujo y cómo filtrar información jerárquica (Logging levels).
		1. Limitación del switch
		El switch en C++98 (y C) tiene una limitación histórica: solo funciona con enteros (o chars), no con std::string.
		• Solución: Tuviste que crear un paso previo para convertir el texto ("WARNING") en un índice numérico (2) antes de entrar al switch.
		2. La característica "Fall-through" (Caída en cascada)
		Normalmente, ponemos break al final de cada case para salir. Pero aquí aprovechamos que si quitas el break, el código sigue ejecutando los casos de abajo.
		• Esto permite la lógica jerárquica de logs: "Si es nivel 2 (WARNING), ejecuta el 2, y al no haber break, cae al 3 (ERROR)".
		• Es una técnica poderosa, pero peligrosa. Por eso en compiladores modernos con flags estrictos (-Werror) hay que avisar con un comentario explícito // fall through.
		switch (nivel) {
			case 2: // WARNING
				warning();
				// fall through -> Sigue bajando
			case 3: // ERROR
				error();
				break; // Aquí frena
		}
