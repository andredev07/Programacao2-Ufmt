#include <iomanip>
#include <iostream>
#include <string>

struct Aluno {
    std::string nome;
    int matricula;
    double nota1;
    double nota2;
    double nota3;
};

double calcularMedia(const Aluno& aluno) {
    return (aluno.nota1 + aluno.nota2 + aluno.nota3) / 3.0;
}

int main() {
    Aluno a{};

    std::cout << "Digite o nome do aluno: ";
    std::getline(std::cin, a.nome);

    std::cout << "Digite a matricula: ";
    std::cin >> a.matricula;

    std::cout << "Digite as tres notas separadas por espaco: ";
    std::cin >> a.nota1 >> a.nota2 >> a.nota3;

    double media = calcularMedia(a);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\n--- Dados do Aluno ---\n";
    std::cout << "Nome: " << a.nome << "\n";
    std::cout << "Matricula: " << a.matricula << "\n";
    std::cout << "Notas: " << a.nota1 << ", " << a.nota2 << ", " << a.nota3 << "\n";
    std::cout << "Media: " << media << "\n";

    return 0;
}
