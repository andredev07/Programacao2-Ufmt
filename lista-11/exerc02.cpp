#include <iostream>
#include <string>

namespace {
    // Função auxiliar visível apenas nesta unidade de tradução (este arquivo .cpp)
    std::string formatarEtiqueta(const std::string& texto) {
        return "[LOG INTERNO] " + texto;
    }
}

void registrarEvento(const std::string& evento) {
    std::cout << formatarEtiqueta(evento) << '\n';
}

int main() {
    registrarEvento("Sistema iniciado com sucesso.");
    return 0;
}