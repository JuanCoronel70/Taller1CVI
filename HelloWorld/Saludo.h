#ifndef SALUDO_H
#define SALUDO_H
#include <string>
#include <ctime>

class Saludo {
private:
    std::string obtenerFechaActual();
    std::string nombreEstudiante;
    

public:
    Saludo(std::string nombre);
    void mostrarMensaje();
};

#endif