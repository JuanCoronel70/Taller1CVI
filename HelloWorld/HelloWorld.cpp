#include "Saludo.h"

int main() {
    std::string nombreEstudiante = "JuanCoronel";
    Saludo saludo(nombreEstudiante);
    saludo.mostrarMensaje();
    return 0;
}