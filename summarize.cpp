#include <iostream>

// Función para aplicar el operador + sobre una cantidad variada de parámetros
// Se asume que soportan el operador + y que devolverá un tipo T
template<typename T, typename ...Ts>
T summarize(Ts ...ts) {
    return (ts + ...);
}

// Test
int main() {
    // El compiler genera return (arg1 + (arg2 + arg3));
    std::cout << summarize<int>(3, 3, 3) << std::endl; // 9
    // El compiler genera return (arg1 + (arg2 + (arg3 + (arg4 + arg5))));
    std::cout << summarize<int>(3, 3, 3, 7, 3) << std::endl; // 19
    return 0;
}