#include <iostream>
#include <string>

class Registro {
private:
    std::string nome;

public:
    explicit Registro(const std::string& n) : nome(n) {
        std::cout << "Criando Registro: " << nome << "\n";
    }

    ~Registro() {
        std::cout << "Destruindo Registro: " << nome << "\n";
    }
};

int main() {
    Registro r1("R1 (escopo principal)");

    {
        Registro r2("R2 (bloco interno)");
        std::cout << "Executando instrucoes dentro do bloco interno...\n";
    }

    Registro r3("R3 (escopo principal)");
    std::cout << "Finalizando main()...\n";

    return 0;
}
