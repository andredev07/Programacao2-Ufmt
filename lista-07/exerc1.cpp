#include <iostream>
#include <string>

class Gato {
private:
    std::string nome;
    int idade;
    double peso;

public:
    Gato(std::string n, int i, double p) : nome(n), idade(i) {
        setPeso(p);
    }

    void setPeso(double p) {
        if (p > 0) {
            peso = p;
        } else {
            std::cout << "Erro: O peso deve ser maior que zero.\n";
        }
    }

    std::string getNome() const { return nome; }
    int getIdade() const { return idade; }
    double getPeso() const { return peso; }
};

int main() {
    Gato meuGato("Mimi", 3, 4.2);

    std::cout << "Nome: " << meuGato.getNome() << "\n";
    std::cout << "Idade: " << meuGato.getIdade() << " anos\n";
    std::cout << "Peso: " << meuGato.getPeso() << " kg\n";

    // Teste de validação
    meuGato.setPeso(-1.0);

    return 0;
}