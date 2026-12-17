#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <ostream>
#include <stdexcept>
#include "Dict.h"
#include "TableEntry.h"

#include "ListLinked.h"  // ADAPTA A TU RUTA

template <typename V>
class HashTable: public Dict<V> {

    private:
        int n;      // numero de elementos
        int max;    // numero de cubetas
        ListLinked<TableEntry<V>>* table;   // array de listas

        // Funcion hash: suma de los ASCII de la clave % max
        int h(std::string key) {
            int suma = 0;
            for (int i = 0; i < (int) key.size(); i++) {
                suma = suma + int(key.at(i));
            }
            return suma % max;
        }

    public:
        HashTable(int size) {
            table = new ListLinked<TableEntry<V>>[size];
            n = 0;
            max = size;
        }

        ~HashTable() {
            delete[] table;
        }

        int capacity() {
            return max;
        }

        // ----- Metodos de Dict<V> -----

        void insert(std::string key, V value) override {
            int pos = h(key);
            // Si la clave ya esta en su cubeta -> error
            if (table[pos].search(TableEntry<V>(key)) != -1) {
                throw std::runtime_error("La clave ya existe");
            }
            table[pos].prepend(TableEntry<V>(key, value));
            n++;
        }

        V search(std::string key) override {
            int pos = h(key);
            int i = table[pos].search(TableEntry<V>(key));
            if (i == -1) {
                throw std::runtime_error("Clave no encontrada");
            }
            return table[pos].get(i).value;
        }

        V remove(std::string key) override {
            int pos = h(key);
            int i = table[pos].search(TableEntry<V>(key));
            if (i == -1) {
                throw std::runtime_error("Clave no encontrada");
            }
            V valor = table[pos].remove(i).value;
            n--;
            return valor;
        }

        int entries() override {
            return n;
        }

        // ----- Operadores -----

        V operator[](std::string key) {
            return search(key);
        }

        friend std::ostream& operator<<(std::ostream &out, const HashTable<V> &th) {
            out << "HashTable [entries: " << th.n << ", capacity: " << th.max << "]" << std::endl;
            out << "==============" << std::endl << std::endl;
            for (int i = 0; i < th.max; i++) {
                out << "== Cubeta " << i << " ==" << std::endl << std::endl;
                out << th.table[i] << std::endl << std::endl;
            }
            out << "==============" << std::endl;
            return out;
        }
};

#endif