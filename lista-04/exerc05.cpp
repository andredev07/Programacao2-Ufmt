#include <iostream>

int calculaQuadrado(int valor) {
    return valor * valor;
}

double calculaQuadrado(double valor) {
    return valor * valor;
}

int main() {
    int inteiro = 7;
    double decimal = 3.5;

    std::cout << "Quadrado de " << inteiro << " (int): " << calculaQuadrado(inteiro) << "\n";
    std::cout << "Quadrado de " << decimal << " (double): " << calculaQuadrado(decimal) << "\n";

    return 0;
}
