//
// Created by Pei on 28/12/2026.
//

#ifndef ACTIVIDADCOLABORATIVA5PEL_LISTAENLAZADA_H
#define ACTIVIDADCOLABORATIVA5PEL_LISTAENLAZADA_H


template<typename T>
class ListaEnlazada {
protected:
    class Nodo;

private:

    Nodo * primero;
    int size;


public:
    ListaEnlazada();
    void insertarCabeza(T elemento);
    void insertarCola(T elemento);
    void insertarPosicion(T elemento, int posicion);
    void recorrer();
    T extraerCabeza();
    T extraerCola();
    T extraerPosicion(int posicion);
    void toString();
    bool buscar(T elemento);
    Nodo* buscarPosicion(T elemento);
    T at(int posicion);
    int getTamano();
    ~ListaEnlazada();

    void insertarAlfDesc(T elemento);

};


#endif //ACTIVIDADCOLABORATIVA5PEL_LISTAENLAZADA_H
