#include <iostream>
#include <memory>
#include <vector>

class Veiculo {
public:
    virtual ~Veiculo() = default;
    virtual void emitirSom() const {
        std::cout << "Veiculo: som generico de motor.\n";
    }
};

class Carro : public Veiculo {
public:
    void emitirSom() const override {
        std::cout << "Carro: BEEP BEEP!\n";
    }
};

class Motocicleta : public Veiculo {
public:
    void emitirSom() const override {
        std::cout << "Motocicleta: VRUM VRUM!\n";
    }
};

class VeiculoSemVirtual {
public:
    void emitirSom() const {
        std::cout << "VeiculoSemVirtual: som generico de motor.\n";
    }
};

class CarroSemVirtual : public VeiculoSemVirtual {
public:
    void emitirSom() const {
        std::cout << "CarroSemVirtual: BEEP BEEP!\n";
    }
};

class MotocicletaSemVirtual : public VeiculoSemVirtual {
public:
    void emitirSom() const {
        std::cout << "MotocicletaSemVirtual: VRUM VRUM!\n";
    }
};

int main() {
    std::cout << "=== Com virtual (polimorfismo dinamico) ===\n";
    std::vector<std::unique_ptr<Veiculo>> frota;
    frota.push_back(std::make_unique<Carro>());
    frota.push_back(std::make_unique<Motocicleta>());

    for (const auto& v : frota) {
        v->emitirSom();
    }

    std::cout << "\n=== Sem virtual (vinculacao estatica) ===\n";
    CarroSemVirtual c;
    MotocicletaSemVirtual m;
    std::vector<VeiculoSemVirtual*> frotaEstatica = {&c, &m};

    for (const auto* v : frotaEstatica) {
        v->emitirSom(); 
    }

    return 0;
}
