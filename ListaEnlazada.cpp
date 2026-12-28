//
// Created by Pei on 28/12/2026.
//

#include "ListaEnlazada.h"



#include <iostream>
#include <ostream>

/*
 * Clase interna Nodo de ListaEnlazada.
 * Relación entre elementos: Encapsula la unidad básica de almacenamiento (dato genérico T
 * y puntero al siguiente nodo), ocultando la gestión directa de memoria dinámica a las
 * clases superiores (Pila, Cola y programa principal).
 */
template <typename T>
class ListaEnlazada<T>::Nodo {
public:
    T dato;
    Nodo* siguiente;

    // Constructor por defecto: inicializa el dato genérico y deja el enlace en nullptr
    Nodo() {
        this->dato = T();
        this->siguiente = nullptr;
    }

    // Constructor parametrizado: asigna el valor recibido y enlaza con el siguiente nodo
    Nodo(T dato, Nodo* siguiente) {
        this->dato = dato;
        this->siguiente = siguiente;
    }
};

/*
 * Constructor de ListaEnlazada: Inicializa la estructura vacía apuntando 'primero' a nullptr
 * y estableciendo el contador de elementos 'size' a 0.
 */
template <typename T>
ListaEnlazada<T>::ListaEnlazada() {
    this->primero = nullptr;
    this->size = 0;
}

/*
 * Inserta un nuevo elemento al principio de la lista (coste constante O(1)).
 * Parámetro: 'dato' de tipo genérico T que pasará a ser la nueva cabeza.
 * Relación entre elementos: Utilizado por el TAD Pila para implementar su operación push().
 */
template <typename T>
void ListaEnlazada<T>::insertarCabeza(T dato) {
    Nodo* nuevo = new Nodo(dato, this->primero);
    primero = nuevo;
    this->size++;
}

/*
 * Inserta un nuevo elemento al final de la lista recorriendo hasta el último nodo.
 * Parámetro: 'elemento' de tipo genérico T que se enlazará tras el último nodo actual.
 * Relación y mejora: Utilizado por el TAD Cola en su push(). Tiene coste O(n); como mejora
 * futura, mantener un puntero 'ultimo' permitiría insertar en cola en tiempo constante O(1).
 */
template <typename T>
void ListaEnlazada<T>::insertarCola(T elemento) {
    Nodo* nuevo = new Nodo(elemento, nullptr);

    if (this->primero == nullptr) {
        this->primero = nuevo;
    } else {
        Nodo* aux = this->primero;
        while (aux->siguiente != nullptr) {
            aux = aux->siguiente;
        }
        aux->siguiente = nuevo;
    }

    this->size++;
}

/*
 * Inserta un elemento en un índice específico desplazando los siguientes hacia la derecha.
 * Parámetros: 'elemento' (dato a insertar) y 'posicion' (índice destino entre 0 y size).
 * Evaluación: Valida los límites antes de recorrer y actualiza los enlaces entre 'anterior' y 'aux'.
 */
template <typename T>
void ListaEnlazada<T>::insertarPosicion(T elemento, int posicion) {
    if (posicion > this->size or posicion < 0) {
        std::cout << "Posicion fuera de la lista" << std::endl;
    } else {
        Nodo* anterior = primero;
        Nodo* aux = primero;
        int i = 0;
        while (i < posicion) {
            anterior = aux;
            aux = aux->siguiente;
            i++;
        }
        Nodo* nuevo = new Nodo(elemento, aux);
        if (posicion == 0) {
            primero = nuevo;
        } else {
            anterior->siguiente = nuevo;
        }
        this->size++;
    }
}

/*
 * Recorre la lista desde el principio hasta el final mostrando cada elemento por consola.
 * Evaluación: Comprueba previamente si la lista está vacía para informar al usuario.
 */
template <typename T>
void ListaEnlazada<T>::recorrer() {
    if (this->primero == nullptr) {
        std::cout << "Lista vacia" << std::endl;
    } else {
        Nodo* aux = this->primero;
        while (aux != nullptr) {
            std::cout << aux->dato << std::endl;
            aux = aux->siguiente;
        }
    }
}

/*
 * Elimina y devuelve el primer elemento de la lista en tiempo constante O(1).
 * Retorno: dato de tipo T almacenado en la cabeza (o valor por defecto T() si está vacía).
 * Relación entre elementos: Base fundamental para las operaciones pop() de los TAD Pila y Cola.
 */
template <typename T>
T ListaEnlazada<T>::extraerCabeza() {
    T dato = T();
    if (this->primero == nullptr) {
        std::cout << "Lista vacia" << std::endl;
    } else {
        Nodo* aux = this->primero;
        dato = aux->dato;
        this->primero = this->primero->siguiente;
        delete aux;
        this->size--;
    }
    return dato;
}

/*
 * Elimina y devuelve el último elemento de la lista liberando su nodo de memoria.
 * Retorno: dato de tipo T almacenado en la cola de la lista.
 * Evaluación: Gestiona correctamente tanto el caso de lista vacía como el de un único elemento.
 */
template <typename T>
T ListaEnlazada<T>::extraerCola() {
    T dato = T();
    if (this->primero == nullptr) {
        std::cout << "Lista vacia" << std::endl;
    } else if (this->primero->siguiente == nullptr) {
        // Caso especial: solo hay 1 elemento en la lista
        dato = this->primero->dato;
        delete this->primero;
        this->primero = nullptr;
        this->size--;
    } else {
        // Caso general: hay 2 o más elementos
        Nodo* aux = primero;
        Nodo* anterior = primero;
        while (aux->siguiente != nullptr) {
            anterior = aux;
            aux = aux->siguiente;
        }
        dato = aux->dato;
        delete aux;
        anterior->siguiente = nullptr;
        this->size--;
    }
    return dato;
}

/*
 * Elimina y devuelve el elemento ubicado en una posición específica de la lista.
 * Parámetro: 'posicion' entera (índice válido entre 0 y size - 1).
 * Retorno: dato de tipo T extraído de esa posición (o T() si el índice no es válido).
 * Evaluación y mejora: Reutiliza extraerCabeza() cuando posicion == 0 para evitar duplicar código.
 * Como mejora futura, se podrían lanzar excepciones en lugar de devolver T() ante índices inválidos.
 */
template <typename T>
T ListaEnlazada<T>::extraerPosicion(int posicion) {
    T dato = T();
    if (this->primero == nullptr) {
        std::cout << "Lista vacia" << std::endl;
    } else if (posicion >= this->size or posicion < 0) {
        std::cout << "Posicion fuera de la lista" << std::endl;
    } else if (posicion == 0) {
        dato = extraerCabeza();
    } else {
        Nodo* anterior = this->primero;
        Nodo* aux = this->primero;
        int i = 0;
        while (i < posicion) {
            anterior = aux;
            aux = aux->siguiente;
            i++;
        }
        dato = aux->dato;
        anterior->siguiente = aux->siguiente;
        delete aux;
        this->size--;
    }
    return dato;
}

/*
 * Destructor de ListaEnlazada: Libera secuencialmente toda la memoria dinámica reservada
 * para los nodos desde 'primero' hasta nullptr, evitando fugas de memoria al destruir el objeto.
 */
template <typename T>
ListaEnlazada<T>::~ListaEnlazada() {
    Nodo* aux = this->primero;
    while (aux != nullptr) {
        Nodo* siguiente = aux->siguiente;
        delete aux;
        aux = siguiente;
    }
}

/*
 * Imprime por consola todos los elementos de la lista desde la cabeza hasta el final.
 */
template <typename T>
void ListaEnlazada<T>::toString() {
    Nodo* aux = primero;
    while (aux != nullptr) {
        std::cout << aux->dato << std::endl;
        aux = aux->siguiente;
    }
}

// Devuelve el número actual de nodos almacenados en la lista en tiempo O(1).
template <typename T>
int ListaEnlazada<T>::getTamano() {
    return size;
}

/*
 * Accede y devuelve el dato ubicado en el índice indicado sin eliminarlo de la lista.
 * Parámetro: 'posicion' entera (0 <= posicion < size).
 * Mejora futura: Añadir validación de rango para evitar accesos nulos si posicion >= size.
 */
template <typename T>
T ListaEnlazada<T>::at(int posicion) {
    Nodo* aux = this->primero;
    int i = 0;
    while (i < posicion) {
        aux = aux->siguiente;
        i++;
    }
    return aux->dato;
}

/*
 * Inserta un elemento manteniendo orden descendente (de mayor a menor, Z -> A).
 * Parámetro: 'elemento' de tipo genérico T comparable mediante operadores relacionales.
 * Evaluación: Gestiona inserciones en cabeza, posiciones intermedias, duplicados y cola
 * controlando siempre que el puntero auxiliar no alcance nullptr.
 */
template <typename T>
void ListaEnlazada<T>::insertarAlfDesc(T elemento) {
    Nodo* aux = this->primero;
    Nodo* anterior = this->primero;

    // 1. Comprobamos primero si está vacía O si va en la cabeza (>=)
    if (this->primero == nullptr || elemento >= aux->dato) {
        Nodo* nuevo = new Nodo(elemento, aux);
        primero = nuevo;
        this->size++;
    } else {
        anterior = aux;
        aux = aux->siguiente;
        bool seguir = true;

        // 2. Añadimos 'aux != nullptr' para no leer memoria nula si llega al final
        while (seguir && aux != nullptr) {
            if (elemento >= aux->dato) {
                Nodo* nuevo = new Nodo(elemento, aux);
                anterior->siguiente = nuevo;
                this->size++;
                seguir = false;
            } else {
                anterior = aux;
                aux = aux->siguiente;
            }
        }

        // 3. Si salió del bucle porque llegó al final (es el más pequeño de todos), lo enganchamos detrás de 'anterior'
        if (seguir) {
            Nodo* nuevo = new Nodo(elemento, nullptr);
            anterior->siguiente = nuevo;
            this->size++;
        }
    }
}
