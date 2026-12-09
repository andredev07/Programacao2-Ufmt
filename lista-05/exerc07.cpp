#include <iostream>

using namespace std;

void inverterSinais(int *a, int *b) {
    *a = -(*a);
    *b = -(*b);
}

int main() {
    int valor1 = 15;
    int valor2 = -42;

    cout << "Antes: valor1 = " << valor1 << ", valor2 = " << valor2 << endl;

    inverterSinais(&valor1, &valor2);

    cout << "Depois: valor1 = " << valor1 << ", valor2 = " << valor2 << endl;

    return 0;
}