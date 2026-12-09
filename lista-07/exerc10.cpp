#include <iostream>
#include <string>
#include <vector>

class Pessoa {
private:
    std::string nome;
    int idade;

public:
    Pessoa(std::string n, int i) : nome(n) {
        setIdade(i);
    }

    std::string getNome() const { return nome; }
    int getIdade() const { return idade; }

    void setIdade(int i) {
        if (i >= 0) {
            idade = i;
        } else {
            std::cout << "Erro: Idade nao pode ser negativa.\n";
            idade = 0;
        }
    }

    void exibir() const {
        std::cout << "Nome: " << nome << " | Idade: " << idade << " anos\n";
    }
};

int main() {
    std::vector<Pessoa> cadastro;

    cadastro.push_back(Pessoa("Ana", 22));
    cadastro.push_back(Pessoa("Bruno", 35));
    cadastro.push_back(Pessoa("Carla", 19));

    std::cout << "--- Lista de Pessoas Cadastradas ---\n";
    for (const auto& p : cadastro) {
        p.exibir();
    }

    return 0;
}