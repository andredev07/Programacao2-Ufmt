#include <iostream>
#include <string>

class Produto {
private:
    int codigo;
    std::string descricao;
    double preco;

public:
    Produto(int c, std::string d, double p) : codigo(c), descricao(d) {
        setPreco(p);
    }

    int getCodigo() const { return codigo; }
    std::string getDescricao() const { return descricao; }
    double getPreco() const { return preco; }

    void setPreco(double p) {
        if (p > 0) {
            preco = p;
        } else {
            std::cout << "Erro: O preco deve ser maior que zero.\n";
        }
    }
};

int main() {
    Produto p1(101, "Teclado Mecanico", 250.0);

    std::cout << "Produto: " << p1.getDescricao() << " - R$ " << p1.getPreco() << "\n";

    // Demonstração de acesso direto proibido:
    // p1.preco = 300.0; // ERRO DE COMPILAÇÃO: 'double Produto::preco' is private

    // Alteração correta via método público:
    p1.setPreco(280.0);
    std::cout << "Novo preco: R$ " << p1.getPreco() << "\n";

    return 0;
}