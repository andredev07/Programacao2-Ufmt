#include <iostream>

class Contador {
private:
    int valor;

public:
    explicit Contador(int v = 0) : valor(v < 0 ? 0 : v) {}

    Contador& operator++() {
        ++valor;
        return *this;
    }

    Contador operator++(int) {
        Contador copia = *this;
        ++valor;
        return copia;
    }

    int obterValor() const {
        return valor;
    }
};

int main() {
    Contador c(5);

    std::cout << "Valor inicial: " << c.obterValor() << "\n";

    Contador resPre = ++c;
    std::cout << "Apos ++c -> retorno: " << resPre.obterValor()
              << " | c atual: " << c.obterValor() << "\n";

    Contador resPos = c++;
    std::cout << "Apos c++ -> retorno: " << resPos.obterValor()
              << " | c atual: " << c.obterValor() << "\n";

    return 0;
}
