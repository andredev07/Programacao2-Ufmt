#include <iostream>

int main() {
    std::cout << "========== RELATORIO: COMPARACAO DE ESTRUTURAS ==========\n\n";

    std::cout << "[1] LISTA (List)\n";
    std::cout << " - Insercao/Remocao: Pode ocorrer em qualquer posicao (inicio, meio ou fim).\n";
    std::cout << " - Regras: Nao possui ordem restrita, o acesso sequencial e livre.\n";
    std::cout << " - Aplicacao Pratica: Sistemas de inventario ou controle de rotas em aplicacoes de viagem.\n\n";

    std::cout << "[2] FILA (Queue)\n";
    std::cout << " - Insercao/Remocao: Insercao sempre no final (tras) e remocao sempre no inicio (frente).\n";
    std::cout << " - Regras: FIFO (First-In, First-Out) - O primeiro a entrar e o primeiro a sair.\n";
    std::cout << " - Aplicacao Pratica: Fila de requisicoes em APIs REST ou processamento de pacotes em redes.\n\n";

    std::cout << "[3] PILHA (Stack)\n";
    std::cout << " - Insercao/Remocao: Insercao e remocao ocorrem apenas em uma extremidade (topo).\n";
    std::cout << " - Regras: LIFO (Last-In, First-Out) - O ultimo a entrar e o primeiro a sair.\n";
    std::cout << " - Aplicacao Pratica: Funcao de 'Desfazer' (Undo) em editores de codigo ou controle da pilha de chamadas (Call Stack) em sistemas operacionais.\n\n";

    std::cout << "=========================================================\n";

    return 0;
}