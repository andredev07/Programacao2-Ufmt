#ifndef QUIZ_HPP
#define QUIZ_HPP

#include <string>
#include <vector>

namespace Jogo {
    struct Pergunta {
        std::string enunciado;
        std::vector<std::string> alternativas;
        int indiceCorreto; // Baseado em 1 (1 a 4)
    };

    class MotorQuiz {
    private:
        std::vector<Pergunta> perguntas;
        int pontuacao;

    public:
        MotorQuiz();

        void adicionarPergunta(const Pergunta& p);
        void iniciar();
        int obterPontuacao() const noexcept;
        std::size_t totalPerguntas() const noexcept;
    };
}

#endif // QUIZ_HPP