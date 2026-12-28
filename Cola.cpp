//
// Created by Pei on 28/12/2026.
//

#include "Cola.h"

template <typename T>
void Cola<T>::push(T &element) {
    lista->insertarCola(element);
}

template <typename T>
T Cola<T>::pop() {
    return lista->extraerCabeza();
}