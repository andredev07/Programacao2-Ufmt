#include <iostream>
#include <string>

class Funcionario {
public:
    std::string nome;

protected:
    double salario;

private:
    std::string documento;

public:
    Funcionario(const std::string& n, double s, const std::string& doc)
        : nome(n), salario(s), documento(doc) {}

    std::string obterDocumento() const {
        return documento;
    }
};

class Gerente : public Funcionario {
public:
    Gerente(const std::string& n, double s, const std::string& doc)
        : Funcionario(n, s, doc) {}

    void exibirDadosNaDerivada() const {
        std::cout << "[Dentro de Gerente]\n";
        std::cout << "  Nome (public): " << nome << "\n";
        std::cout << "  Salario (protected): R$ " << salario << "\n";
        std::cout << "  Documento (via metodo publico): " << obterDocumento() << "\n";
    }
};

int main() {
    Gerente g("Ana Silva", 8500.00, "123.456.789-00");
    g.exibirDadosNaDerivada();

    std::cout << "\n[Dentro de main()]\n";
    std::cout << "  Nome acessivel diretamente: " << g.nome << "\n";

    return 0;
}
