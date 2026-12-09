
#include <iostream>
#include <string>

class Produto {
private:
    const int codigo;
    std::string nome;
    double preco;

public:
    Produto(int c, const std::string& n, double p)
        : codigo(c), nome(n), preco(p) {}

    void exibir() const {
        std::cout << "Codigo: " << codigo
                  << " | Nome: " << nome
                  << " | Preco: R$ " << preco << "\n";
    }
};

int main() {
    Produto p1(101, "Teclado Mecanico", 299.90);
    Produto p2(102, "Mouse Sem Fio", 149.50);

    p1.exibir();
    p2.exibir();

    return 0;
}
