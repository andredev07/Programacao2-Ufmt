#include <iostream>

double calcularArea(double lado) {
    return lado * lado;
}

double calcularArea(double largura, double altura) {
    return largura * altura;
}

double calcularArea(double base, double altura, bool ehTriangulo) {
    if (ehTriangulo) {
        return (base * altura) / 2.0;
    }
    return base * altura;
}

int main() {
    std::cout << "Area do quadrado (lado 4): " << calcularArea(4.0) << "\n";
    std::cout << "Area do retangulo (4 x 6): " << calcularArea(4.0, 6.0) << "\n";
    std::cout << "Area do triangulo (base 4, altura 6): "
              << calcularArea(4.0, 6.0, true) << "\n";

    return 0;
}
