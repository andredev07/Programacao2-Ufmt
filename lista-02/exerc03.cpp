#include <iomanip>
#include <iostream>

#define TAXA_JUROS 0.05

int main() {
    const int ANOS = 3;
    double capitalInicial = 0.0;

    std::cout << "Digite o capital inicial (R$): ";
    std::cin >> capitalInicial;

    double montante = capitalInicial * (1.0 + TAXA_JUROS * ANOS);
    double diferenca = montante - capitalInicial;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Montante final apos " << ANOS << " anos: R$ " << montante << "\n";
    std::cout << "Diferenca (juros acumulados): R$ " << diferenca << "\n";

    return 0;
}
