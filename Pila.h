//
// Created by Pei on 28/12/2026.
//

#ifndef ACTIVIDADCOLABORATIVA5PEL_PILA_H
#define ACTIVIDADCOLABORATIVA5PEL_PILA_H


#include "ListaEnlazada.h"

template <typename T>
class Pila {
private:
    ListaEnlazada<T> lista;

public:
    void push(T& dato);
    T pop();
    T cima();
    int getTamano();
    void rotar();
};

#endif //ACTIVIDADCOLABORATIVA5PEL_PILA_H
