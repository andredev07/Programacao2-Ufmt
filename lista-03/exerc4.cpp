#include <iomanip>
#include <iostream>

int main() {
    double salario = 0.0;

    std::cout << "Digite o salario atual (R$): ";
    std::cin >> salario;

    double percentual = 0.0;
    if (salario < 3000.0) {
        percentual = 0.50;
    } else if (salario <= 10000.0) {
        percentual = 0.20;
    } else {
        percentual = 0.15;
    }

    double aumento = salario * percentual;
    double novoSalario = salario + aumento;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Percentual de aumento: " << (percentual * 100.0) << "%\n";
    std::cout << "Valor do aumento: R$ " << aumento << "\n";
    std::cout << "Novo salario: R$ " << novoSalario << "\n";

    return 0;
}
