#include <iostream>

class Retangulo {
private:
    double largura;
    double altura;

public:
    Retangulo(double l, double a) {
        setLargura(l);
        setAltura(a);
    }

    void setLargura(double l) {
        if (l > 0) largura = l;
        else largura = 1.0;
    }

    void setAltura(double a) {
        if (a > 0) altura = a;
        else altura = 1.0;
    }

    double getLargura() const { return largura; }
    double getAltura() const { return altura; }

    double calcularArea() const {
        return largura * altura;
    }

    double calcularPerimetro() const {
        return 2 * (largura + altura);
    }
};

int main() {
    Retangulo r1(5.0, 3.0);
    Retangulo r2(10.0, 2.5);

    std::cout << "Retangulo 1 (5x3):\n";
    std::cout << "  Area: " << r1.calcularArea() << "\n";
    std::cout << "  Perimetro: " << r1.calcularPerimetro() << "\n\n";

    std::cout << "Retangulo 2 (10x2.5):\n";
    std::cout << "  Area: " << r2.calcularArea() << "\n";
    std::cout << "  Perimetro: " << r2.calcularPerimetro() << "\n";

    return 0;
}