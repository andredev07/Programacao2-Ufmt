#include <iostream>

class Vetor3D {
private:
    double x, y, z;

public:
    Vetor3D(double x = 0.0, double y = 0.0, double z = 0.0)
        : x(x), y(y), z(z) {}

    Vetor3D operator+(const Vetor3D& outro) const {
        return Vetor3D(x + outro.x, y + outro.y, z + outro.z);
    }

    double operator*(const Vetor3D& outro) const {
        return x * outro.x + y * outro.y + z * outro.z;
    }

    void exibir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")";
    }
};

int main() {
    Vetor3D v1(1.0, 2.0, 3.0);
    Vetor3D v2(4.0, -1.0, 2.0);

    Vetor3D soma = v1 + v2;
    double escalar = v1 * v2;

    std::cout << "v1 = "; v1.exibir(); std::cout << "\n";
    std::cout << "v2 = "; v2.exibir(); std::cout << "\n";
    std::cout << "v1 + v2 = "; soma.exibir(); std::cout << "\n";
    std::cout << "v1 * v2 (produto escalar) = " << escalar << "\n";

    return 0;
}
