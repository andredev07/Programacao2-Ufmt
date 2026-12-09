#include <iostream>

class Ponto {
private:
    double x;
    double y;

public:
    // Construtor com parâmetros
    Ponto(double xVal, double yVal) : x(xVal), y(yVal) {}

    // Construtor sem parâmetros (inicializa com 0)
    Ponto() : x(0.0), y(0.0) {}

    void exibir() const {
        std::cout << "Ponto(" << x << ", " << y << ")\n";
    }
};

int main() {
    Ponto p1;             // Chama o construtor sem parâmetros
    Ponto p2(4.5, -2.0);   // Chama o construtor parametrizado

    std::cout << "Ponto 1: ";
    p1.exibir();

    std::cout << "Ponto 2: ";
    p2.exibir();

    return 0;
}