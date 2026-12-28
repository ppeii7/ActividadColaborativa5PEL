//
// Created by Pei on 28/12/2026.
//

#ifndef ACTIVIDADCOLABORATIVA5PEL_COLA_H
#define ACTIVIDADCOLABORATIVA5PEL_COLA_H


#include "ListaEnlazada.h"

template <typename T>
class Cola {
private:
    ListaEnlazada<T> lista;

public:
    void push( T& dato);
    T pop();
    T frente();
    T at(int i);
    int getTamano();
};

#endif //ACTIVIDADCOLABORATIVA5PEL_COLA_H
