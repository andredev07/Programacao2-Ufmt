#include <iostream>
#include <list>
#include <string>

int main() {
    std::list<std::string> tarefas;

    tarefas.push_front("Ler documentacao"); // Inserir no início
    tarefas.push_back("Escrever codigo");   // Inserir no final
    tarefas.push_back("Testar software");

    tarefas.remove("Ler documentacao");     // Remover por texto

    std::cout << "Quantidade de tarefas: " << tarefas.size() << std::endl;

    std::cout << "Lista de tarefas:" << std::endl;
    for (const auto& tarefa : tarefas) {
        std::cout << "- " << tarefa << std::endl;
    }

    return 0;
}