#include <iostream>

class InteiroSeguro {
private:
    int* valor;

public:
    explicit InteiroSeguro(int v) : valor(new int(v)) {}

    InteiroSeguro(const InteiroSeguro& outro) : valor(new int(*outro.valor)) {}

    ~InteiroSeguro() {
        delete valor;
    }

    void definir(int v) { *valor = v; }
    int obter() const { return *valor; }
    const int* endereco() const { return valor; }
};

int main() {
    InteiroSeguro a(10);
    InteiroSeguro b = a; 

    b.definir(50);

    std::cout << "Objeto a -> valor: " << a.obter()
              << " | endereco: " << a.endereco() << "\n";
    std::cout << "Objeto b -> valor: " << b.obter()
              << " | endereco: " << b.endereco() << "\n";
    std::cout << "Enderecos distintos comprovam copia profunda segura.\n";

    return 0;
}
