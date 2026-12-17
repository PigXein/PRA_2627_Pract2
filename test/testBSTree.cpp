#include <iostream>
#include <stdexcept>
#include "BSTree.h"

int main() {
    BSTree<int> bst;

    // Insertar
    int valores[] = {8, 3, 10, 1, 6, 14, 4, 7, 13};
    for (int i = 0; i < 9; i++) {
        bst.insert(valores[i]);
    }
    std::cout << "Arbol: " << bst << std::endl;
    std::cout << "Tamano: " << bst.size() << std::endl << std::endl;

    // Insertar repetido
    try {
        bst.insert(6);
    } catch (std::runtime_error &e) {
        std::cout << "Error al insertar 6: " << e.what() << std::endl;
    }

    // Buscar
    std::cout << "bst.search(7) => " << bst.search(7) << std::endl;
    std::cout << "bst[13] => " << bst[13] << std::endl;
    try {
        bst.search(100);
    } catch (std::runtime_error &e) {
        std::cout << "Error al buscar 100: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // Eliminar: hoja, nodo con un hijo y nodo con dos hijos
    bst.remove(1);
    std::cout << "Tras eliminar 1 (hoja):          " << bst << std::endl;
    bst.remove(14);
    std::cout << "Tras eliminar 14 (un hijo):      " << bst << std::endl;
    bst.remove(3);
    std::cout << "Tras eliminar 3 (dos hijos):     " << bst << std::endl;
    bst.remove(8);
    std::cout << "Tras eliminar 8 (raiz):          " << bst << std::endl;
    std::cout << "Tamano: " << bst.size() << std::endl;

    try {
        bst.remove(100);
    } catch (std::runtime_error &e) {
        std::cout << "Error al eliminar 100: " << e.what() << std::endl;
    }
    return 0;
}