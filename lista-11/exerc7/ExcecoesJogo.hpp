#ifndef EXCECOES_JOGO_HPP
#define EXCECOES_JOGO_HPP

#include <exception>
#include <string>

namespace Jogo {
    class EntradaInvalidaException : public std::exception {
    private:
        std::string detalhes;

    public:
        explicit EntradaInvalidaException(const std::string& msg) : detalhes(msg) {}

        const char* what() const noexcept override {
            return detalhes.c_str();
        }
    };
}

#endif // EXCECOES_JOGO_HPP