#ifndef LISTARRAY_H
#define LISTARRAY_H

#include <ostream>
#include <stdexcept>
#include "List.h"

template <typename T>
class ListArray : public List<T> {

    private:
        T* arr;                         // array con los elementos
        int max;                        // tamaño del array
        int n;                          // número de elementos
        static const int MINSIZE = 2;   // tamaño mínimo

        // Cambia el tamaño del array copiando los elementos
        void resize(int new_size) {
            T* nuevo = new T[new_size];
            for (int i = 0; i < n; i++) {
                nuevo[i] = arr[i];
            }
            delete[] arr;
            arr = nuevo;
            max = new_size;
        }

    public:
        ListArray() {
            arr = new T[MINSIZE];
            max = MINSIZE;
            n = 0;
        }

        ~ListArray() override {
            delete[] arr;
        }

        void insert(int pos, T e) override {
            if (pos < 0 || pos > n) {
                throw std::out_of_range("Posicion no valida");
            }
            // Si está lleno, duplicamos el tamaño
            if (n == max) {
                resize(max * 2);
            }
            // Movemos los elementos una posición a la derecha
            for (int i = n; i > pos; i--) {
                arr[i] = arr[i - 1];
            }
            arr[pos] = e;
            n++;
        }

        void append(T e) override {
            insert(n, e);
        }

        void prepend(T e) override {
            insert(0, e);
        }

        T remove(int pos) override {
            if (pos < 0 || pos >= n) {
                throw std::out_of_range("Posicion no valida");
            }
            T e = arr[pos];
            // Movemos los elementos una posición a la izquierda
            for (int i = pos; i < n - 1; i++) {
                arr[i] = arr[i + 1];
            }
            n--;
            // Si está muy vacío, reducimos a la mitad
            if (max > MINSIZE && n < max / 4) {
                resize(max / 2);
            }
            return e;
        }

        T get(int pos) override {
            if (pos < 0 || pos >= n) {
                throw std::out_of_range("Posicion no valida");
            }
            return arr[pos];
        }

        int search(T e) override {
            for (int i = 0; i < n; i++) {
                if (arr[i] == e) {
                    return i;
                }
            }
            return -1;
        }

        bool empty() override {
            return n == 0;
        }

        int size() override {
            return n;
        }

        T operator[](int pos) {
            return get(pos);
        }

        friend std::ostream& operator<<(std::ostream &out, ListArray<T> &list) {
            out << "List => [";
            for (int i = 0; i < list.n; i++) {
                out << std::endl << "  " << list.arr[i];
            }
            out << std::endl << "]";
            return out;
        }
};

#endif