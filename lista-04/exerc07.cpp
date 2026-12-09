#include <iomanip>
#include <iostream>

int main() {
    int n = 0;

    std::cout << "Digite a quantidade de elementos: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "A quantidade deve ser maior que zero.\n";
        return 0;
    }

    double* valores = new double[n];
    double soma = 0.0;

    for (int i = 0; i < n; ++i) {
        std::cout << "Elemento " << (i + 1) << ": ";
        std::cin >> valores[i];
        soma += valores[i];
    }

    double media = soma / n;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Media dos valores: " << media << "\n";

    delete[] valores;
    return 0;
}
