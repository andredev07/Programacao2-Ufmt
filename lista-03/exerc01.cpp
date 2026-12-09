#include <iostream>

int main() {
    int ano = 0;

    std::cout << "Digite um ano: ";
    std::cin >> ano;

    bool ehAnoDeCopa = (ano >= 1930) &&
                       ((ano - 1930) % 4 == 0) &&
                       (ano != 1942) &&
                       (ano != 1946);

    if (ehAnoDeCopa) {
        std::cout << ano << " e um ano de Copa do Mundo!\n";
    } else {
        std::cout << ano << " nao e um ano de Copa do Mundo.\n";
    }

    return 0;
}
