#include "ExcecoesJogo.hpp"
#include "Quiz.hpp"
#include <iostream>

int main() {
    try {
        Jogo::MotorQuiz quiz;

        quiz.adicionarPergunta({
            "Qual recurso garante que destrutores locais sejam chamados ao lancar uma excecao?",
            {"Sobrecarga de operadores", "Stack unwinding", "Ligacao externa", "Diretiva using"},
            2
        });

        quiz.adicionarPergunta({
            "Qual o efeito de declarar uma funcao dentro de um namespace anonimo?",
            {"Torna-a publica para todo o projeto", "Impede o uso de excecoes",
             "Restringe sua visibilidade ao arquivo atual", "Transforma-a em funcao friend"},
            3
        });

        quiz.adicionarPergunta({
            "O que ocorre se uma excecao escapar de uma funcao marcada com noexcept?",
            {"O compilador ignora a excecao", "std::terminate() e chamada",
             "Retorna um valor padrao", "Converte para erro de sintaxe"},
            2
        });

        quiz.iniciar();
    } catch (const std::exception& e) {
        std::cerr << "Erro fatal na execucao do jogo: " << e.what() << '\n';
        return 1;
    }

    return 0;
}