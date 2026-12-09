#include <iostream>

int main() {
    int limite = 0;

    std::cout << "Digite um numero inteiro: ";
    std::cin >> limite;

    if (limite < 0) {
        std::cout << "Digite um numero maior ou igual a zero.\n";
        return 0;
    }

    std::cout << "Sequencia de Fibonacci ate " << limite << ":\n";

    long long a = 0;
    long long b = 1;

    while (a <= limite) {
        std::cout << a;
        long long proximo = a + b;
        a = b;
        b = proximo;
        if (a <= limite) {
            std::cout << " ";
        }
    }
    std::cout << "\n";

    return 0;
}
