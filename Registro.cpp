//
// Created by jadel on 01/01/2027.
//

#include "Registro.h"

Registro::Registro() {
    this->usuario = "";
    this->hora = 0;
}

Registro::Registro(std::string usuario, std::time_t hora) {
    this->usuario = usuario;
    this->hora = hora;
}

std::string Registro::getUsuario() {
    return this->usuario;
}

std::time_t Registro::getHora() {
    return this->hora;
}

bool Registro::operator<(Registro*& otro) {
    return this->hora < otro->getHora();
}