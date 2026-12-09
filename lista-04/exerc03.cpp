#include <iomanip>
#include <iostream>

inline double converterDolarParaReal(double dolares, double cotacao) {
    return dolares * cotacao;
}

int main() {
    double dolares = 0.0;
    double cotacao = 0.0;

    std::cout << "Digite a quantia em dolares (US$): ";
    std::cin >> dolares;

    std::cout << "Digite a cotacao do dolar (R$): ";
    std::cin >> cotacao;

    double reais = converterDolarParaReal(dolares, cotacao);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Valor em reais: R$ " << reais << "\n";

    return 0;
}
