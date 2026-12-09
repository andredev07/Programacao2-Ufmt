#include <iostream>
#include <stdexcept>

double dividir(double numerador, double denominador) {
    if (denominador == 0.0) {
        throw std::invalid_argument("Erro matematico: divisao por zero nao e permitida.");
    }
    return numerador / denominador;
}

int main() {
    double a = 15.0;
    double b = 0.0;

    try {
        double resultado = dividir(a, b);
        std::cout << "Resultado: " << resultado << '\n';
    } catch (const std::invalid_argument& e) {
        std::cerr << "Excecao capturada: " << e.what() << '\n';
    }

    std::cout << "Programa segue a execucao normalmente apos o tratamento.\n";
    return 0;
}