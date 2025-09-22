
#include <list>
#include <vector>
#include <iostream>

template<typename T>
T sum_one(T t) {
    return t + 1;
}

// Función para aplicar otra función sobre todos los elementos de vector
// Asumimos que fun acepta un solo parámetro
template<typename T, typename Func>
void apply(std::vector<T>& v, Func fun) {
    for (auto &e : v) {
        e = fun(e);
    }
}

// Función generalizada para todo container (vector, set, etc)
template<typename T, typename Func, template<typename> class Container>
void apply2(Container<T>& cont, Func fun) {
    for (auto &e : cont) {
        e = fun(e);
    }
}

// Test
int main() {
    std::vector<int> v = {10, 11, 12};
    apply2(v, sum_one<int>);

    std::list<int> l = {10, 1, 2};
    apply2(l, sum_one<int>);

    for (const auto & e : l) {
        std::cout << e << std::endl;
    }

    return 0;
}