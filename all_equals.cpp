#include <iostream>


// Función para comparar un elemento base con un conjunto de parámetros

// Parámetros
// base: dato base (obtiene la mayor procedencia de operación)
// elements: conjunto de elementos por comparar

template<typename T, typename ...Ts>
bool all_equals(T base, Ts ...elements) {
    return ((base == elements) && ...);
}

int main() {
    // El compiler deduce por el tamaño 0 y el operador && => return true;
    std::cout << std::boolalpha << all_equals("A") << std::endl; // true
    // El compiler genera a partir de 3 parámetros => return (base == element1) && (base == element2);
    std::cout << std::boolalpha << all_equals("A", "A", "A") << std::endl; // true
    // mismo caso al anterior
    std::cout << std::boolalpha << all_equals("A", "B", "A") << std::endl; // false
    return 0;
}