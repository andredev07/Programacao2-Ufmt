#include <iostream>
#include <string>

int main() {
    std::string nome;
    int idade = 0;
    float notaFinal = 0.0f;

    std::cout << "Digite o nome completo do aluno: ";
    std::getline(std::cin, nome);

    std::cout << "Digite a idade: ";
    std::cin >> idade;

    std::cout << "Digite a nota final: ";
    std::cin >> notaFinal;

    std::string notaTexto = std::to_string(notaFinal);

    std::cout << "\nConfirmacao de cadastro:\n";
    std::cout << "Aluno: " << nome
              << " | Idade: " << idade << " anos"
              << " | Nota final: " << notaTexto << "\n";

    return 0;
}
