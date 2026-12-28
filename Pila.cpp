//
// Created by Pei on 28/12/2026.
//

#include "Pila.h"

template <typename T>
void Pila<T>::push(T &element) {
    lista->insertarCola(element);
}

template <typename T>
T Pila<T>::pop() {
    return lista->extraerCola();
}