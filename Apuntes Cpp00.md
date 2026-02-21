Cpp00 Ex00: Megaphone – Introducción a los Streams y Namespaces.

	Este ejercicio sirve como punto de partida para la transición de C a C++, sustituyendo la biblioteca <stdio.h> y la función printf por <iostream> y el sistema de flujos de entrada/salida (Streams). En C++, la salida estándar se gestiona a través del objeto std::cout y el operador de inserción <<, lo que elimina la necesidad de especificadores de formato (%s, %d) y mejora la seguridad de tipos. El uso del prefijo std:: introduce el concepto de Namespaces (espacios de nombres), utilizados para encapsular identificadores y evitar conflictos de nombres en el ámbito global, una diferencia crucial respecto al entorno plano de C. Aunque la recepción de argumentos (ac, av) se mantiene idéntica, el ejercicio fuerza al estudiante a manipular caracteres y cadenas utilizando la sintaxis estándar de C++ para transformar la entrada a mayúsculas, estableciendo las bases del "C++ way"
	Nos muestra ademas el comportamiento de un bucle for en C++ y la forma de usar la funcion toupper().

	ex01
		Clases ->
			Tienen una parte privada y una publica, la privada guarda y almacena los datos necesarios que constiuyen una clase
			No se puede acceder desde fuera, es decir una vez creada, si una clase necesita tener una variable "edad", nadie puede cambiar el nombre de la variable o la necesidad de esa variable desde fuera.
			Todas las variables se definen con su tipo y empezando por barrabaja.
			std::string _name;
			En la parte publica, se pueden definir funciones para ver o acceder a los datos de la clase.
			Como mínimo, debemos implementar al menos dos funciones, constructor y destructor. que siempre seran similares
			Contact();
			~Contact();
			Estas funciones se definnen en un archivo aparte .cpp, constructores y destructores, marcan que ocurre cuando se construye la clase , podemos hacer que una variable tenga un valor dado o lo que se nos ocurra, lo mismo con el destructor, no podemos asegurar de limpar el codigo, podria considerarse funciones tipo init o free/close del lenguaje C.
			Algunos tipos de funciones en las clases pueden ser getters y setters, funciones para setear o marcar el valor de una variable o para ver coger esa variable.
			En ese archivo .cpp, si definimos las funciones de Contact, todas han de empezar con el tipo mas Contact:: para decirle el compilador a que clase pertenecen esas funciones.Como estas funciones si pertenecen a las clases si pueden acceder a los datos de las variables, aunque estas sean privadas.
			Dentro de una de estas funciones para setear o mostrar una variable usamos algo como:
			this->_name; this es opcional, pero deja claro que se refiere a una variable de este objeto.
			Un Getter (de "get", conseguir) es una función pública diseñada exclusivamente para leer una variable privada.

			Este ejercicio nos introduce tambien al uso de algunos metodos de string, como length y substr o la concatenacion de strings.
	ex02
		static -> Podemos usar una especie de "variable global" que en el fondo no lo es, haciendo uso del keyword static
		En las definiciones de variables o metodos dentro de las clases, tanto publicas como privadas, podemoas añadir esta palabra
		Luego, estamos obligados a inicializarlas en el archivo correspondiente cpp, y debemos inicializarlas fuera de otras definiciones, de tal forma que viniendo de C, puedo parecer que su ambito es global, sin embargo su ambito de visibilidad es sencillamente el de la clase.
