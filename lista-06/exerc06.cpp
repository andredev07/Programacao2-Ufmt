#include <iostream>
#include <queue>
#include <string>

int main() {
    std::queue<std::string> atendimento;

    atendimento.push("Ana");
    atendimento.push("Bruno");
    atendimento.push("Carlos");

    std::cout << "Pessoas a aguardar: " << atendimento.size() << std::endl;

    if (!atendimento.empty()) {
        std::cout << "A chamar a proxima pessoa: " << atendimento.front() << std::endl;
        atendimento.pop(); // Respeita a ordem de chegada
    }

    std::cout << "Pessoas a aguardar agora: " << atendimento.size() << std::endl;

    return 0;
}