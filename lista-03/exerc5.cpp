#include <iostream>

int main() {
    int n = 0;

    std::cout << "Digite um numero inteiro nao negativo: ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Nao existe fatorial para numeros negativos.\n";
        return 0;
    }

    unsigned long long fatorial = 1;
    for (int i = 2; i <= n; ++i) {
        fatorial *= static_cast<unsigned long long>(i);
    }

    std::cout << n << "! = " << fatorial << "\n";

    return 0;
}
