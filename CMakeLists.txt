cmake_minimum_required(VERSION 4.3)
project(ActividadColaborativa5PEL)

set(CMAKE_CXX_STANDARD 23)

add_executable(ActividadColaborativa5PEL main.cpp
        Cola.cpp
        Cola.h
        Actividad.cpp
        Actividad.h
        ListaEnlazada.cpp
        ListaEnlazada.h
        Pila.cpp
        Pila.h
        Registro.cpp
        Registro.h)
