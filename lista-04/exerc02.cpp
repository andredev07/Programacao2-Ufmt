#include <iostream>

int soma(int a, int b) {
    return a + b;
}

int main() {
    int x = 0, y = 0;

    std::cout << "Digite o primeiro valor inteiro: ";
    std::cin >> x;

    std::cout << "Digite o segundo valor inteiro: ";
    std::cin >> y;

    int resultado = soma(x, y);
    std::cout << "Soma: " << resultado << "\n";

    return 0;
}
