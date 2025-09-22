#include <iostream>
#include <ostream>
#include <vector>

// Generalización de impresión de vector para todo tipo
template<typename T>
std::ostream& operator<<(std::ostream& os, std::vector<T>& v) {
    for (const auto& e : v) {
        os << e << std::endl;
    }
    return os; // Ojo, siempre devolver la referencia de os, no vayamos a instanciarlo de nuevo ;)
}

// Generalización de suma de vectores para todo tipo
// Asumiendo que T soporta el operador +
template<typename T>
std::vector<T> operator+(std::vector<T>& lv, std::vector<T>& rv) {
    auto vec_max = lv.size() > rv.size() ? lv : rv;
    auto vec_min = vec_max == lv ? rv : lv;

    std::vector<T> result;
    for (int i = 0; i < vec_max.size(); ++i) {
        auto elem = vec_max[i];
        if (i < vec_min.size()) {
            elem += vec_min[i];
        }

        result.push_back(elem);
    }

    return result;
}


// Test
int main() {
    std::vector<int> v1 = {1, 2, 3};
    std::vector<int> v2 = {10, 11, 12, 13 ,14, 15};
    auto result = (v1 + v2);

    // Sobrecarga << para ostream (cout)
    std::cout << result << std::endl;

    return 0;
}