#include <iostream>

using namespace std;

int main() {
    float *num = new float;

    cout << "Introduza um valor float: ";
    cin >> *num;

    float quadrado = (*num) * (*num);
    cout << "O quadrado do valor é: " << quadrado << endl;

    delete num; // Liberação da memória alocada dinamicamente

    return 0;
}