#include <iostream>

using namespace std;

int somar(int a, int b) {
    return a + b;
}

int multiplicar(int a, int b) {
    return a * b;
}

int main() {
    int (*operacao)(int, int); // Declaração do ponteiro para a função

    // Aponta e executa para a soma
    operacao = somar;
    cout << "Resultado da soma (5, 4): " << operacao(5, 4) << endl;

    // Aponta e executa para a multiplicação
    operacao = multiplicar;
    cout << "Resultado da multiplicação (5, 4): " << operacao(5, 4) << endl;

    return 0;
}