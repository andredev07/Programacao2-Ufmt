#include <iostream>

class Ponto {
public:
    int x, y;
    Ponto(int x, int y) : x(x), y(y) {}

    Ponto operator+(const Ponto& outro) const {
        return Ponto(x + outro.x, y + outro.y);
    }
};

int main() {
    Ponto a(2, 3);
    Ponto b(5, 7);
    Ponto c = a + b;

    std::cout << "Situacao (c) valida - Ponto soma: (" << c.x << ", " << c.y << ")\n";
    std::cout << "Consulte os comentarios no topo do arquivo para a analise completa (a)-(e).\n";
    return 0;
}
