#include <exception>
#include <iostream>
#include <string>

// Exceção personalizada derivada de std::exception
class ErroProcessamento : public std::exception {
private:
    std::string mensagem;

public:
    explicit ErroProcessamento(const std::string& msg) : mensagem(msg) {}

    const char* what() const noexcept override {
        return mensagem.c_str();
    }
};

// Classe auxiliar para observar construção e destruição na pilha
class Rastreador {
private:
    std::string nome;

public:
    explicit Rastreador(const std::string& n) : nome(n) {
        std::cout << "[Construido] " << nome << '\n';
    }

    ~Rastreador() {
        std::cout << "[Destruido]  " << nome << '\n';
    }
};

// Função garantida como não lançadora de exceções
void registrarStatus(const std::string& status) noexcept {
    std::cout << "[Status noexcept] " << status << '\n';
}

void nivelInterno() {
    Rastreador r3("Objeto r3 (nivelInterno)");
    registrarStatus("Preparando para lancar excecao...");
    throw ErroProcessamento("Falha critica detectada no nivel interno!");
}

void nivelIntermediario() {
    Rastreador r2("Objeto r2 (nivelIntermediario)");
    nivelInterno();
}

int main() {
    try {
        Rastreador r1("Objeto r1 (bloco try do main)");
        nivelIntermediario();
    } catch (const ErroProcessamento& e) {
        std::cerr << "[Catch] Excecao tratada: " << e.what() << '\n';
    }

    return 0;
}