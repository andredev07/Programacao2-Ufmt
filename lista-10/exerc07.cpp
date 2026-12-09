#include <iostream>
#include <string>

class Dispositivo {
protected:
    std::string identificador;

public:
    explicit Dispositivo(const std::string& id = "DISP-000")
        : identificador(id) {}

    void exibirIdentificador() const {
        std::cout << "Identificador do dispositivo: " << identificador << "\n";
    }
};

class Impressora : virtual public Dispositivo {
public:
    void imprimir() const {
        std::cout << "Imprimindo documento...\n";
    }
};

class Scanner : virtual public Dispositivo {
public:
    void digitalizar() const {
        std::cout << "Digitalizando documento...\n";
    }
};

class Multifuncional : public Impressora, public Scanner {
public:
    explicit Multifuncional(const std::string& id) : Dispositivo(id) {}
};

int main() {
    Multifuncional mf("MF-2026-HP");

    mf.exibirIdentificador();
    mf.imprimir();
    mf.digitalizar();

    return 0;
}
