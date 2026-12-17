#include <iostream>
#include <stdexcept>
#include "HashTable.h"

int main() {
    HashTable<int> ht(5);

    std::cout << "Capacidad: " << ht.capacity() << std::endl;
    std::cout << "Elementos: " << ht.entries() << std::endl << std::endl;

    // Insertar
    ht.insert("clave1", 1);
    ht.insert("clave2", 2);
    ht.insert("clave3", 3);
    ht.insert("clave4", 4);
    ht.insert("clave5", 5);
    ht.insert("hola", 10);
    std::cout << ht << std::endl;

    // Insertar una clave repetida
    try {
        ht.insert("hola", 99);
    } catch (std::runtime_error &e) {
        std::cout << "Error al insertar 'hola': " << e.what() << std::endl;
    }

    // Buscar
    std::cout << "ht.search(\"clave3\") => " << ht.search("clave3") << std::endl;
    std::cout << "ht[\"hola\"] => " << ht["hola"] << std::endl;
    try {
        ht.search("noexiste");
    } catch (std::runtime_error &e) {
        std::cout << "Error al buscar 'noexiste': " << e.what() << std::endl;
    }

    // Eliminar
    std::cout << "ht.remove(\"clave1\") => " << ht.remove("clave1") << std::endl;
    std::cout << "ht.remove(\"hola\") => " << ht.remove("hola") << std::endl;
    try {
        ht.remove("hola");
    } catch (std::runtime_error &e) {
        std::cout << "Error al eliminar 'hola': " << e.what() << std::endl;
    }

    std::cout << std::endl << ht << std::endl;
    return 0;
}