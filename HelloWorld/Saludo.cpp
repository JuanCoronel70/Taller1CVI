#include "Saludo.h"
#include <iostream>

Saludo::Saludo(std::string nombre) : nombreEstudiante(nombre) {}

std::string Saludo::obtenerFechaActual() {
    time_t ahora = time(0);
    tm ltm;
    localtime_s(&ltm, &ahora);
    char buffer[80];
    strftime(buffer, 80, "%Y-%m-%d", &ltm);
    return std::string(buffer);
}

void Saludo::mostrarMensaje() {
    std::string fecha = obtenerFechaActual();
    std::cout << "Hola Mundo. Saludo de " << nombreEstudiante << " hoy " << fecha << "." << std::endl;
}