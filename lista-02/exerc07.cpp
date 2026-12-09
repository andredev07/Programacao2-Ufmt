#include <iostream>
#include <string>

int main() {
    std::string entrada;

    std::cout << "Digite um numero inteiro: ";
    std::cin >> entrada;

    int numero = std::stoi(entrada);
    bool valorBooleano = static_cast<bool>(numero);
    bool positivoEPar = (numero > 0) && (numero % 2 == 0);

    std::cout << std::boolalpha;
    std::cout << "Numero convertido (int): " << numero << "\n";
    std::cout << "Convertido para bool (diferente de zero): " << valorBooleano << "\n";
    std::cout << "E positivo e par? " << positivoEPar << "\n";

    return 0;
}
