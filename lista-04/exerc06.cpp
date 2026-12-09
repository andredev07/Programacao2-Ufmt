#include <iomanip>
#include <iostream>

int main() {
    const int ANO = 2;
    const int TRIMESTRE = 4;

    double despesas[ANO][TRIMESTRE]{};
    double totalGeral = 0.0;

    for (int i = 0; i < ANO; ++i) {
        std::cout << "Informe as despesas do Ano " << (i + 1) << ":\n";
        for (int j = 0; j < TRIMESTRE; ++j) {
            std::cout << "  Trimestre " << (j + 1) << " (R$): ";
            std::cin >> despesas[i][j];
            totalGeral += despesas[i][j];
        }
    }

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nTabela de Despesas:\n";
    std::cout << std::left << std::setw(10) << "Ano"
              << std::setw(12) << "Trim 1"
              << std::setw(12) << "Trim 2"
              << std::setw(12) << "Trim 3"
              << std::setw(12) << "Trim 4" << "\n";
    std::cout << "----------------------------------------------------------\n";

    for (int i = 0; i < ANO; ++i) {
        std::cout << std::setw(10) << ("Ano " + std::to_string(i + 1));
        for (int j = 0; j < TRIMESTRE; ++j) {
            std::cout << std::setw(12) << despesas[i][j];
        }
        std::cout << "\n";
    }

    std::cout << "\nTotal geral das despesas: R$ " << totalGeral << "\n";

    return 0;
}
