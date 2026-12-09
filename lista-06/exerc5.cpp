#include <iostream>
#include <queue>
#include <string>

int main() {
    std::queue<std::string> filaImpressao;

    filaImpressao.push("Relatorio_Final.pdf");
    filaImpressao.push("Fatura_Janeiro.docx");
    filaImpressao.push("Graficos.png");

    std::cout << "Proximo documento a imprimir: " << filaImpressao.front() << std::endl;

    while (!filaImpressao.empty()) {
        std::cout << "A processar: " << filaImpressao.front() << std::endl;
        filaImpressao.pop(); // Remove após processar, demonstrando FIFO (First-In, First-Out)
    }

    if (filaImpressao.empty()) {
        std::cout << "A fila de impressao esta vazia." << std::endl;
    }

    return 0;
}