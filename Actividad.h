//
// Created by jadel on 01/01/2027.
//

#ifndef ACTIVIDADCOLABORATIVA5PEL_ACTIVIDAD_H
#define ACTIVIDADCOLABORATIVA5PEL_ACTIVIDAD_H

#include <iostream>

class Actividad {
private:
    std::string usuario;
    std::string descripcion;
    std::time_t hora;
public:
    Actividad();
    Actividad(std::string usuario, std::string descripcion, std::time_t hora);
    std::string getUsuario();
    std::string getDescripcion();
    time_t getHora();
};



#endif //ACTIVIDADCOLABORATIVA5PEL_ACTIVIDAD_H
