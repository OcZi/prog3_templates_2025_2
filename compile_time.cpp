
#include <iostream>

// Template tipo
template<typename T>
T my_fun(T a) {
    return a + 1;
}

// Template no-tipo: constante en compile-time
template<int sz>
int devolver_sz() {
    return sz;
}

// Manera de devolver template no-tipo: SZ solo existe en compile-time
template<int SZ>
class LinkedList {
    public:
    int size() {
        return SZ;
    }
};

// Truco: devolver tamaño de array sin sizeof ...
// El compilador deduce el tamaño del array y lo asigna a N
template<typename T, int N>
int arraySize(T (&arr)[N]) {
    return N;
}

// Test
int main() {
    int arr[3] = {1, 2, 3};

    std::cout << arraySize(arr) << std::endl;
    return 0;
}