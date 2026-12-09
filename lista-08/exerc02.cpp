#include <iostream>

class Retangulo {
private:
    double largura;
    double altura;

public:
    Retangulo() : largura(1.0), altura(1.0) {}

    Retangulo(double l, double a) : largura(l), altura(a) {}

    explicit Retangulo(double lado) : largura(lado), altura(lado) {}

    double calcularArea() const {
        return largura * altura;
    }

    double calcularPerimetro() const {
        return 2.0 * (largura + altura);
    }

    void exibirInfo(const std::string& titulo) const {
        std::cout << titulo << " (" << largura << " x " << altura << ")\n";
        std::cout << "  Area: " << calcularArea() << "\n";
        std::cout << "  Perimetro: " << calcularPerimetro() << "\n";
    }
};

int main() {
    Retangulo r1;            
    Retangulo r2(4.0, 6.0);  
    Retangulo r3(5.0);       

    r1.exibirInfo("Retangulo padrao");
    r2.exibirInfo("Retangulo 4x6");
    r3.exibirInfo("Quadrado lado 5");

    return 0;
}
