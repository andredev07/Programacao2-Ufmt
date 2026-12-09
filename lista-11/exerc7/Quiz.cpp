#include "Quiz.hpp"
#include "ExcecoesJogo.hpp"
#include <iostream>
#include <limits>

namespace {
    // Função auxiliar restrita a este arquivo (ligação interna)
    void limparEstadoCin() {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    int lerOpcaoUsuario(int minOpcao, int maxOpcao) {
        int escolha = 0;
        std::cout << "Sua resposta (" << minOpcao << "-" << maxOpcao << "): ";

        if (!(std::cin >> escolha)) {
            limparEstadoCin();
            throw Jogo::EntradaInvalidaException(
                "Entrada nao numerica detectada. Digite apenas um numero inteiro.");
        }

        if (escolha < minOpcao || escolha > maxOpcao) {
            throw Jogo::EntradaInvalidaException(
                "Opcao fora do intervalo permitido (" + std::to_string(minOpcao) +
                " a " + std::to_string(maxOpcao) + ").");
        }

        return escolha;
    }
}

namespace Jogo {
    MotorQuiz::MotorQuiz() : pontuacao(0) {}

    void MotorQuiz::adicionarPergunta(const Pergunta& p) {
        perguntas.push_back(p);
    }

    void MotorQuiz::iniciar() {
        if (perguntas.empty()) {
            throw EntradaInvalidaException("Nao ha perguntas cadastradas no quiz.");
        }

        pontuacao = 0;
        std::cout << "=== I WANT TO PLAY A GAME: DESAFIO C++ ===\n\n";

        for (std::size_t i = 0; i < perguntas.size(); ++i) {
            const Pergunta& atual = perguntas[i];
            std::cout << "Pergunta " << (i + 1) << ": " << atual.enunciado << '\n';

            for (std::size_t j = 0; j < atual.alternativas.size(); ++j) {
                std::cout << "  " << (j + 1) << ") " << atual.alternativas[j] << '\n';
            }

            bool respondida = false;
            while (!respondida) {
                try {
                    int resposta = lerOpcaoUsuario(1, static_cast<int>(atual.alternativas.size()));
                    respondida = true;

                    if (resposta == atual.indiceCorreto) {
                        std::cout << ">> Resposta correta!\n\n";
                        ++pontuacao;
                    } else {
                        std::cout << ">> Incorreto! A alternativa certa era a "
                                  << atual.indiceCorreto << ".\n\n";
                    }
                } catch (const EntradaInvalidaException& e) {
                    std::cerr << "[Aviso] " << e.what() << " Tente novamente.\n";
                }
            }
        }

        std::cout << "=== FIM DE JOGO ===\n"
                  << "Pontuacao final: " << pontuacao << " de " << perguntas.size() << '\n';
    }

    int MotorQuiz::obterPontuacao() const noexcept {
        return pontuacao;
    }

    std::size_t MotorQuiz::totalPerguntas() const noexcept {
        return perguntas.size();
    }
}