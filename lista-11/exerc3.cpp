#include <iomanip>
#include <iostream>
#include <string>

class Produto {
private:
    int codigo;
    std::string nome;
    double preco;

public:
    Produto(int c, const std::string& n, double p)
        : codigo(c), nome(n), preco(p) {}

    // Declaração de função externa amiga
    friend void exibirFichaTecnica(const Produto& p);
};

// Definição da função externa com acesso direto aos membros privados
void exibirFichaTecnica(const Produto& p) {
    std::cout << "Codigo: " << p.codigo
              << " | Produto: " << p.nome
              << " | Preco: R$ " << std::fixed << std::setprecision(2) << p.preco << '\n';
}

int main() {
    Produto item(42, "Monitor 27\"", 1499.90);
    exibirFichaTecnica(item);
    return 0;
}