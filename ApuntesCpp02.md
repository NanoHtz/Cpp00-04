Forma canonica ortodoxa:

	La idea es establecer unas reglas básicas que controlen situaciones normales en la programación, que todas las clases tengan una estructura basica parae evitar fallos.Toda las clases han de tener:
	Contructor Fixed().
	Destructor ~Fixed()
	Contructor de copia. Fixed(const Fixed &other)
	Operador de asignación de copia. Fixed &operator=(const Fixed &other);

	Durante la programacion en C++, es habital copiar clases y objetos, actualizar valores.. etc, de donde salen diferentes problemas, se podria borrar un a clase copiada, que si npo ha sido asignada correctamente, podria borrar la memoria de la clase original.

	De estas situaciones nace el estandar de la forma canonica ortodoxa.

Número de punto fijo

	Los numeros float o double 1.0, conllevan ciertos riesgos de precision, como al sumar 1.0 + 2.0, no necesariamente da 3.0, podria ocurrir que diese algo como 3.0000000004, dando como resultado errores de codigo que se propagan de manera indebida por nuestro codigo.

	Los números enteros son exactos, 1+2 dara 3 siempre, pero que ocurre si hacemos 5/2, si la operacion es enteros, nos saldra 2, es decir, tienen un claro problema de precisión.
	Los numeros flotantes operan exactamente al reves, piensa en 1/3, no es un numero exacto, jamas lo sera, puesto que 0,33 periodico lo sera hasta el infinito, luego siempre existira un margen de error. No son exactos, pero son precisos.

	Esto hace imposible o muy dificil una igualdad entre flotantes, para comprobar si ==, tendriamos que añadir una rango, un margen una forma de decir, no necesito que sean iguales, pero si que sean lo suficientemente parecidos., dos flotantes pueden ser aparentemente iguales y sin embargo diferir en un digito alejado de la coma.

	El problema con los floats, se hace larguisimo, es olo una introduccion, pero supone porblemas continuos en todo momento
	el punto fijo es una solucion a muchos de ellos, el ejemplo siguiente es muy claro haciendo el simil con dinero.

	Si una cocaola me cuesta 1.25 euros, guardaria ese dato en floats.
	Pero muchos problemas se solucionan si lo guardo como 125 euros.
	El punto clave es el siguiente, ambos los guardo en la misma escala, en euros.
	Podria pensar que 125 cents seria mas logíco, pero el punto es disfrazar el entero de float, 
	El punto fijo es decir, 125 euros (pero me aseguro que los dos ultimos bits en este caso son decimales.)

Fixed &operator=(const Fixed &other);

	En C++, usamos &operator=, por que estamos tratando de definir que va a hacer la clase cuando la igualemos a otra.
	Es una manera de programas esto a = b en C.

	Le estoy diciendo, el operador = entre nuestras clases se va a comportar asi:(y cuerpo de la funcion)
	Si no lo definimos el compilador podria hacer cosas tontas, copiarlo bit a bit y generar problemas en el futuro.
