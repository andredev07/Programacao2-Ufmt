#include <iostream>
#include <memory>
#include <string>
#include <vector>

class FormaGeometrica {
public:
    virtual ~FormaGeometrica() = default;
    virtual std::string nome() const = 0;
    virtual double calcularArea() const = 0;
    virtual double calcularPerimetro() const = 0;
};

class Retangulo : public FormaGeometrica {
private:
    double largura, altura;

public:
    Retangulo(double l, double a) : largura(l), altura(a) {}

    std::string nome() const override { return "Retangulo"; }
    double calcularArea() const override { return largura * altura; }
    double calcularPerimetro() const override { return 2.0 * (largura + altura); }
};

class Circulo : public FormaGeometrica {
private:
    double raio;
    static constexpr double PI = 3.141592653589793;

public:
    explicit Circulo(double r) : raio(r) {}

    std::string nome() const override { return "Circulo"; }
    double calcularArea() const override { return PI * raio * raio; }
    double calcularPerimetro() const override { return 2.0 * PI * raio; }
};

int main() {

    std::vector<std::unique_ptr<FormaGeometrica>> formas;
    formas.push_back(std::make_unique<Retangulo>(5.0, 3.0));
    formas.push_back(std::make_unique<Circulo>(4.0));

    for (const auto& forma : formas) {
        std::cout << forma->nome()
                  << " -> Area: " << forma->calcularArea()
                  << " | Perimetro: " << forma->calcularPerimetro() << "\n";
    }

    return 0;
}
