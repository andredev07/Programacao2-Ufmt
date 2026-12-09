#include <iostream>

struct Data {
    int dia;
    int mes;
    int ano;
};

int main() {
    Data d{};

    std::cout << "Digite o dia: ";
    std::cin >> d.dia;

    std::cout << "Digite o mes: ";
    std::cin >> d.mes;

    std::cout << "Digite o ano: ";
    std::cin >> d.ano;

    std::cout << "Data informada: " << d.dia << "/" << d.mes << "/" << d.ano << "\n";

    return 0;
}
