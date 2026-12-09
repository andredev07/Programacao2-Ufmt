#include "Aluno.hpp"
#include <iostream>

Aluno::Aluno(const std::string& nome, const std::string& matricula, double notaFinal)
    : nome(nome), matricula(matricula), notaFinal(notaFinal) {}

std::string Aluno::obterNome() const noexcept {
    return nome;
}

double Aluno::obterNotaFinal() const noexcept {
    return notaFinal;
}

bool Aluno::estaAprovado() const noexcept {
    return notaFinal >= 6.0;
}

void Aluno::exibirBoletim() const {
    std::cout << "Aluno: " << nome
              << " | Matricula: " << matricula
              << " | Nota: " << notaFinal
              << " | Situacao: " << (estaAprovado() ? "Aprovado" : "Reprovado") << '\n';
}