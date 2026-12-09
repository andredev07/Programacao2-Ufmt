#ifndef ALUNO_HPP
#define ALUNO_HPP

#include <string>

class Aluno {
private:
    std::string nome;
    std::string matricula;
    double notaFinal;

public:
    Aluno(const std::string& nome, const std::string& matricula, double notaFinal);

    std::string obterNome() const noexcept;
    double obterNotaFinal() const noexcept;
    bool estaAprovado() const noexcept;
    void exibirBoletim() const;
};

#endif // ALUNO_HPP