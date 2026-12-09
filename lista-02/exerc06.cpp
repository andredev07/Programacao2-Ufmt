#include <iostream>

namespace Geometria {
    namespace Retangulo {
        double calcularArea(double b, double h) {
            return b * h;
        }
    }

    namespace Circulo {
        const double PI = 3.14159;

        double calcularArea(double r) {
            return PI * r * r;
        }
    }
}

int main() {
    std::cout << "1) Nome qualificado:\n";
    std::cout << "   Area do retangulo (4 x 5): "
              << Geometria::Retangulo::calcularArea(4.0, 5.0) << "\n";
    std::cout << "   Area do circulo (r = 3):   "
              << Geometria::Circulo::calcularArea(3.0) << "\n";

    {
        using Geometria::Circulo::calcularArea;
        std::cout << "\n2) Declaracao using especifica (Circulo):\n";
        std::cout << "   Area do circulo (r = 2):   " << calcularArea(2.0) << "\n";
    }

    {
        using namespace Geometria::Retangulo;
        std::cout << "\n3) Diretiva using namespace (Retangulo):\n";
        std::cout << "   Area do retangulo (6 x 3): " << calcularArea(6.0, 3.0) << "\n";
    }

    return 0;
}
