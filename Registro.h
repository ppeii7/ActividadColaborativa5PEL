//
// Created by jadel on 01/01/2027.
//

#ifndef ACTIVIDADCOLABORATIVA5PEL_REGISTRO_H
#define ACTIVIDADCOLABORATIVA5PEL_REGISTRO_H

#include <iostream>

class Registro {
private:
    std::string usuario;
    std::time_t hora;
public:
    Registro();
    Registro(std::string usuario, std::time_t hora);
    std::string getUsuario();
    std::time_t getHora();
    bool operator<(Registro*& otro);
};


#endif //ACTIVIDADCOLABORATIVA5PEL_REGISTRO_H
