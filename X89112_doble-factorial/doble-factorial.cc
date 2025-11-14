/**
  * Universidad de La Laguna
  * Escuela Superior de Ingeniería y Tecnología
  * Grado en Ingeniería Informática
  * Informática Básica 2022-2023
  *
  * @author Pietro Cresto alu0101812649@ull.edu.es
  * @date Nov 06 2025
  * @brief El programa recoge la variable doble_factorial que dentro suya está la variable n. Si n vale 0 o 1, se cierra el programa, después se añade una variable resultado y se le da el valor 1. Dentro de un bucle for, se declara otra variable i, que se le da el valor n, cuando i sea menor que 2, se le resta 2 a la variable i. ahora a la variable resultado	* se le multiplica el valor de i. La función devuelve el valor de resultado. Por último, declaramos una función int main, donde se declara una variable n y se muestra por 	    *pantalla el valor de doble factorial, con un \n al final para que sea por el numero de columnas n. 
  * @bug There are no known bugs
  * @see https://www.cs.cmu.edu/~410/doc/doxygen.html
  */
#include <iostream>

int doble_factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    int resultado = 1;
    for (int i = n; i > 1; i -= 2) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int n;
    std::cin >> n;
    std::cout << doble_factorial(n) << "\n";
    return 0;
}

