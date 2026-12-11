<!-- ===================== BANNER ===================== -->
<p align="center">
  <img src="https://raw.githubusercontent.com/NanoHtz/Assets/main/cpp00-04/banner.svg" alt="CPP 00-04 banner">
</p>

<p align="center"><i>🧱 CPP 00–04 (42 Cursus) — Primeros pasos en C++98: clases, memoria, referencias, sobrecarga de operadores, herencia y polimorfismo, de C al "C++ way".</i></p>

<p align="center">
  <img src="https://raw.githubusercontent.com/NanoHtz/Assets/main/100.png" alt="CPP 00-04 nota" height="120">
</p>

## Índice
- [Resumen](#resumen)
- [¿Para qué?](#para-que)
- [Explicación](#explicacion)
- [Apuntes](#apuntes)
- [Compilación](#compilacion)
- [Uso](#uso)

---

<a id="resumen"></a>
## ✅ Resumen del proyecto

Los módulos **CPP 00 a 04** son la puerta de entrada a la **programación orientada a objetos** en 42. Son 5 módulos con **20 ejercicios** en total, todos en **C++98**, que llevan paso a paso desde un simple `megaphone` hasta una jerarquía de clases abstractas con copia profunda.

Todos los módulos están aprobados con **100**.

> Normas comunes a todos los módulos de C++ en 42:
> - Compilación con `c++ -Wall -Wextra -Werror -std=c++98`.
> - Prohibido `using namespace`, `friend` y las funciones `*printf()`, `*alloc()` y `free()`.
> - Prohibida la STL (contenedores y algoritmos) hasta el módulo 08.
> - Desde el módulo 02, las clases siguen la **forma canónica ortodoxa**: constructor por defecto, constructor de copia, operador de asignación y destructor.
> - Cada clase va en su propio `.hpp` y `.cpp`, con guardas de inclusión.

---

<a id="para-que"></a>
## 🧩 ¿Para qué?

**¿Qué se aprende?**
- **Clases y objetos**: encapsulación, `public`/`private`, getters y setters, miembros `static`.
- **Streams**: `std::cout`, `std::cin`, `std::getline`, `std::string` y ficheros con `fstream`.
- **Memoria**: `new`/`delete` y `new[]`/`delete[]`, pila frente a heap.
- **Referencias frente a punteros**: cuándo usar cada uno.
- **Punteros a funciones miembro** y `switch` como alternativa a cadenas de `if`.
- **Sobrecarga de operadores** y **números en coma fija**.
- **Herencia**, incluida la herencia en diamante con `virtual`.
- **Polimorfismo**: funciones virtuales, destructores virtuales y clases abstractas.
- **Copia profunda** frente a copia superficial.

---

<a id="explicacion"></a>
<details>
  <summary><h3>📝 Explicación por módulos</h3></summary>

<b>📦 CPP00 — Namespaces, clases, funciones miembro, streams y static</b><br>
• <b>ex00 · megaphone</b>: pasa a mayúsculas los argumentos con <code>std::cout</code> y <code>toupper</code>.<br>
• <b>ex01 · PhoneBook</b>: agenda de hasta 8 contactos (al llegar al noveno se sustituye el más antiguo) con los comandos <code>ADD</code>, <code>SEARCH</code> y <code>EXIT</code>, y una tabla con columnas de 10 caracteres.<br>
• <b>ex02 · Account</b>: reconstruir <code>Account.cpp</code> a partir de su cabecera y de un log, usando miembros <code>static</code>.
<br><br>

<b>🧟 CPP01 — Memoria, punteros, referencias y switch</b><br>
• <b>ex00 · Zombie</b>: zombis creados en la pila y en el heap.<br>
• <b>ex01 · zombieHorde</b>: reservar N zombis de una sola vez con <code>new[]</code>.<br>
• <b>ex02 · HI THIS IS BRAIN</b>: la misma cadena vista con un puntero y con una referencia.<br>
• <b>ex03 · Weapon</b>: <code>HumanA</code> recibe el arma por referencia (siempre la tiene) y <code>HumanB</code> por puntero (puede no tenerla).<br>
• <b>ex04 · replace</b>: copiar un fichero sustituyendo todas las apariciones de una cadena, sin usar <code>std::string::replace</code>.<br>
• <b>ex05 · Harl</b>: elegir el nivel de queja con un <b>array de punteros a funciones miembro</b>, sin cadenas de <code>if</code>.<br>
• <b>ex06 · harlFilter</b>: mostrar los mensajes a partir de un nivel usando <code>switch</code> con <i>fall-through</i>.
<br><br>

<b>🔢 CPP02 — Polimorfismo ad-hoc, sobrecarga de operadores y forma canónica</b><br>
• <b>ex00</b>: primera clase en forma canónica: <code>Fixed</code>, un número en coma fija con 8 bits fraccionarios.<br>
• <b>ex01</b>: constructores desde <code>int</code> y <code>float</code>, conversiones y <code>operator&lt;&lt;</code>.<br>
• <b>ex02</b>: operadores de comparación, aritméticos e incremento y decremento (pre y post), más <code>min</code> y <code>max</code> estáticos.
<br><br>

<b>🤖 CPP03 — Herencia</b><br>
• <b>ex00 · ClapTrap</b>: clase base con vida, energía y daño.<br>
• <b>ex01 · ScavTrap</b> y <b>ex02 · FragTrap</b>: heredan de <code>ClapTrap</code>, sobrescriben valores y añaden habilidades. Se ve el orden de construcción y destrucción.<br>
• <b>ex03 · DiamondTrap</b>: herencia en <b>diamante</b>, resuelta con herencia <code>virtual</code> para que solo exista un <code>ClapTrap</code>.
<br><br>

<b>🐾 CPP04 — Polimorfismo de subtipos, clases abstractas e interfaces</b><br>
• <b>ex00 · Animal</b>: <code>makeSound()</code> virtual con <code>Dog</code> y <code>Cat</code>, y la versión <code>WrongAnimal</code>/<code>WrongCat</code> sin <code>virtual</code> para ver la diferencia.<br>
• <b>ex01 · Brain</b>: cada perro y gato tiene un <code>Brain</code> en el heap. Aquí la <b>copia profunda</b> es obligatoria para no compartir cerebro ni liberarlo dos veces.<br>
• <b>ex02 · AAnimal</b>: <code>Animal</code> pasa a ser <b>abstracta</b> (función virtual pura) y ya no se puede instanciar.
<br><br>

</details>

---

<a id="apuntes"></a>
## 📚 Apuntes

En la raíz del repositorio tienes mis apuntes de cada módulo, con la teoría que hay detrás de cada ejercicio:

| Módulo | Apuntes |
|--------|---------|
| CPP00 | [Apuntes Cpp00.md](Apuntes%20Cpp00.md) |
| CPP01 | [Apuntes Cpp01.md](Apuntes%20Cpp01.md) |
| CPP02 | [ApuntesCpp02.md](ApuntesCpp02.md) |
| CPP03 | [Apuntes Cpp03.md](Apuntes%20Cpp03.md) |
| CPP04 | [Apuntes Cpp04.md](Apuntes%20Cpp04.md) |

---

<a id="compilacion"></a>
## 🛠️ Descarga y Compilación

⬇️ Descarga
```bash
git clone git@github.com:NanoHtz/Cpp00-04.git
cd Cpp00-04
```

Cada ejercicio tiene su propio `Makefile`:
```bash
cd cpp02/ex02
make            # compila el ejercicio
make re         # limpia y recompila desde cero
make clean      # borra objetos
make fclean     # borra objetos y el binario
```

<a id="uso"></a>
## ▶️ Uso

Algunos ejemplos:
```bash
cd cpp00/ex00 && make && ./megaphone "shhhhh... I think the students are asleep..."
cd cpp00/ex01 && make && ./Phonebook
cd cpp01/ex04 && make && ./replace fichero.txt hola adios   # genera fichero.txt.replace
cd cpp01/ex06 && make && ./harlFilter WARNING
cd cpp03/ex03 && make && ./DiamondTrap
```

🧪 Para comprobar que no hay fugas, sobre todo en CPP01 y CPP04:
```bash
cd cpp04/ex01 && make && valgrind --leak-check=full ./Brain
```
