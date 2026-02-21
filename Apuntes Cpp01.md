C01
	ex00
		Nos introduce en las diferencias entre la memoria en el heap y stack, entre la memoria dinamica y estatica, no se encuentran muchas diferencias entre C y C++.
		Debemos crear la clase, con su parte privada con el nombre y la publica, constructor, destructor y un metodo para anunciarse
		En el constructor, inicializamos directamente el nombre.
		Anunciarse sera simplemnete una impresion, igual que el destructor.
		Lo interesante es la diferencia entre newzombie y randomchump
		newzombie, crea en el heap, con = Zombie* my_zombie = new Zombie(name);
		Creamos el tipo de variable zombie(puntero), llamada mi zombie, usamos la palabra resevaada para almacenar memoria y llamamos al constructor con el nombre que usaremos.
		por supuesto no liberamos, puesto que la usaremos en el heap, retornamos el puntero.
		Randomchump, almacena en el stack, por supuesto como en C, no accedemos mediante -> si no con .
		y sencillamente con declararla con un nombre es suficiente = Zombie my_zombie(name);
		randomchump, crea y anuncia en el momento, como no reservamos en el heap, al terminar la funcion, se destruye solo.
		Por ultimo en el main debemos borrar con delete la memoria dinamica almacenada.
	ex01
		Usamos unos cuantos guardas para evitar que nos pasen cosas raras.
		Nos exigen crear memoria mediante una sola asignacion de array: Zombie* horde = new Zombie[N];
		Ademas nuestro constructor no deberia tener la asignacion de nombres, y crear un metodo que lo haga.
		borramos toda la asignacion del mismo modo delete [] horde;
	ex02
		Este ejercicio es muy básico, puntero y referencias.
		A traves de una string, debemos imprimir su direccion de memoria y su referencia.
		Recordatorio teorico: Un puntero es una variable que almacena la direccion de memoria.
		Se puede cambiar adonde apuntan, se usa *para acceder  al valor
		Una referencia es un "Alias", un nombre distinto para la misma variable, no se pueden reasignar ni cambiar su valor.
		Su uso es igual que la variable original.
		Weapon* miPuntero // Creacion de un puntero de la clase Weapon.
		miPuntero = &miArma;//Asignación del puntero.
		->.//Acceso.
		Weapon& miReferencia = miArma;//Creación de una referencia, se inicializa al crearse siempre.
	ex03
		Este ejercicio ya contiene mucha mas chicha.
		Primero, por lo general al manejar una referecnia conviene usar const = const std::string &ref = this->_type;
		En un constructor, podmeos inicializar variables, ahorrando tiempo de procesamiento
		Inicialzzandolas en la lista de inicializacion, asi : HumanA::HumanA(std::string name, Weapon &weapon):_name(name), _weapon(weapon)
		Esto las crea ya con nombre, en otras ocasiones, se crean sin nombre.
		¿Cuándo usar Puntero vs. Referencia? El ejercicio te fuerza a ver que, aunque ambos sirven para acceder a memoria, se usan en situaciones de diseño diferentes
		La referencia cuando el objeto SIEMPRE debe existir y nunca va a ser nulo.
		El puntero cuando el objeto es OPCIONAL (puede no existir) o puede cambiar dinámicamente.
		Por lo general querremos usar siempre referencias.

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
		Este es uno de los conceptos más "alienígenas" para quien viene de C. Ya conoces los punteros a funciones, pero en C++ las funciones viven dentro de clases, lo que cambia la sintaxis drásticamente.
		1. El Problema del if/else
		Si tienes 4 niveles de queja, un if/else es pasable. Si tienes 100, es inmanejable y lento. La solución profesional es una Tabla de Despacho (Dispatch Table).
		2. Punteros a Miembros (Pointer to Member)
		Un puntero a función normal (void (*ptr)()) no sirve porque las funciones debug, info, etc., pertenecen a la clase Harl. Necesitan un objeto (this) para ejecutarse.
		• Sintaxis de declaración: void (NombreClase::*nombrePtr)(args).
		• Sintaxis de uso: (this->*nombrePtr)(args).
		3. Arrays de Punteros
		Creamos un array donde el índice 0 tiene la dirección de debug, el 1 la de info, etc. Así, el código no toma decisiones lógicas (if), simplemente busca una coincidencia y ejecuta lo que haya en esa posición de memoria.
		// Array de punteros a métodos de Harl
		void (Harl::*funciones[])(void) = { &Harl::debug, &Harl::info, ... };

		// Ejecución "mágica" sobre el objeto actual (this)
		(this->*funciones[i])();

--------------------------------------------------------------------------------
	Ex06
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
