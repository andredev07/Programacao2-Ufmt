#include <iostream>

namespace Cadastro {
    void exibirResumo() {
        std::cout << "[Cadastro] Exibindo dados cadastrais do cliente.\n";
    }
}

namespace Relatorios {
    void exibirResumo() {
        std::cout << "[Relatorios] Gerando relatorio financeiro consolidado.\n";
    }
}

int main() {
    // 1. Chamada explícita com operador de resolução de escopo (::)
    Cadastro::exibirResumo();
    Relatorios::exibirResumo();

    // 2. Declaração 'using' traz apenas um identificador específico para o escopo local
    {
        using Cadastro::exibirResumo;
        exibirResumo(); // Chama Cadastro::exibirResumo sem ambiguidade
    }

    return 0;
}