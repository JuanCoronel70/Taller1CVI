#include "Saludo.h"

int main() {
    std::string nombreEstudiante = "JuanCoronel1";
    Saludo saludo(nombreEstudiante);
    saludo.mostrarMensaje();
    return 0;
}