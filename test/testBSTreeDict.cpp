#include <iostream>
#include <stdexcept>
#include "BSTreeDict.h" 

int main() {
    BSTreeDict<int> dict;

    // Insertar
    dict.insert("manzana", 3);
    dict.insert("pera", 5);
    dict.insert("kiwi", 2);
    dict.insert("uva", 8);
    dict.insert("fresa", 1);
    std::cout << "Diccionario: " << dict << std::endl;
    std::cout << "Elementos: " << dict.entries() << std::endl << std::endl;

    // Insertar repetido
    try {
        dict.insert("kiwi", 9);
    } catch (std::runtime_error &e) {
        std::cout << "Error al insertar 'kiwi': " << e.what() << std::endl;
    }

    // Buscar
    std::cout << "dict.search(\"pera\") => " << dict.search("pera") << std::endl;
    std::cout << "dict[\"uva\"] => " << dict["uva"] << std::endl;
    try {
        dict.search("melon");
    } catch (std::runtime_error &e) {
        std::cout << "Error al buscar 'melon': " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // Eliminar
    std::cout << "dict.remove(\"manzana\") => " << dict.remove("manzana") << std::endl;
    std::cout << "Diccionario: " << dict << std::endl;
    std::cout << "Elementos: " << dict.entries() << std::endl;
    try {
        dict.remove("manzana");
    } catch (std::runtime_error &e) {
        std::cout << "Error al eliminar 'manzana': " << e.what() << std::endl;
    }
    return 0;
}