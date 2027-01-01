//
// Created by jadel on 01/01/2027.
//

#include "Actividad.h"

#include <iostream>


Actividad::Actividad() {
    this->usuario = "";
    this->descripcion = "";
    this->hora = 0;
}

Actividad::Actividad(std::string usuario, std::string descripcion, std::time_t hora) {
    this->usuario = usuario;
    this->descripcion = descripcion;
    this->hora = hora;
}

std::string Actividad::getUsuario() {
    return this->usuario;
}

std::string Actividad::getDescripcion() {
    return this->descripcion;
}

std::time_t Actividad::getHora() {
    return this->hora;
}