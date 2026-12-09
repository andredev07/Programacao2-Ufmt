#include <iostream>

int main() {
    int idade = 0;

    std::cout << "Digite a idade: ";
    std::cin >> idade;

    if (idade >= 0 && idade <= 1) {
        std::cout << "Faixa etaria: Bebe (0-1)\n";
    } else if (idade >= 2 && idade <= 10) {
        std::cout << "Faixa etaria: Crianca (1-10)\n";
    } else if (idade >= 11 && idade <= 17) {
        std::cout << "Faixa etaria: Adolescente (11-17)\n";
    } else if (idade >= 18 && idade <= 64) {
        std::cout << "Faixa etaria: Adulto (18-64)\n";
    } else if (idade >= 65 && idade <= 100) {
        std::cout << "Faixa etaria: Idoso (65-100)\n";
    } else {
        std::cout << "Idade fora das faixas cadastradas (0-100).\n";
    }

    return 0;
}
