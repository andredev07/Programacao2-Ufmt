#include <iostream>
#include <string>

class Veiculo {
public:
    std::string marca;
};

class Carro : public Veiculo {
public:
    int numeroPortas = 0;
};

int main() {
    Carro meuCarro;
    meuCarro.marca = "Toyota";      
    meuCarro.numeroPortas = 4;      
    std::cout << "Marca: " << meuCarro.marca << "\n";
    std::cout << "Numero de portas: " << meuCarro.numeroPortas << "\n";

    return 0;
}
