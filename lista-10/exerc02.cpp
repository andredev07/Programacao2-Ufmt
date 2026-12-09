#include <iostream>
#include <string>

class Veiculo {
public:
    std::string marca;

    virtual ~Veiculo() = default;

    virtual void emitirSom() const {
        std::cout << "Veiculo (" << marca << "): ruido generico de motor...\n";
    }
};

class Carro : public Veiculo {
public:
    int numeroPortas = 4;

    void emitirSom() const override {
        std::cout << "Carro (" << marca << "): BEEP BEEP! (buzina automotiva)\n";
    }
};

class Motocicleta : public Veiculo {
public:
    void emitirSom() const override {
        std::cout << "Motocicleta (" << marca << "): VRUM VRUM! (ronco esportivo)\n";
    }
};

int main() {
    Veiculo v;
    v.marca = "Generico";

    Carro c;
    c.marca = "Honda";

    Motocicleta m;
    m.marca = "Yamaha";

    v.emitirSom();
    c.emitirSom();
    m.emitirSom();

    return 0;
}
