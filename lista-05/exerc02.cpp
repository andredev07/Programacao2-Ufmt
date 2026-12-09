#include <iostream>

using namespace std;

int main() {
    double a[100];
    double *aPtr = a;
    int n;
    double soma = 0.0;

    cout << "Quantos valores deseja introduzir (máximo 100)? ";
    cin >> n;

    if (n > 100) n = 100;

    // a. Leitura
    for(int j = 0; j < n; j++) {
        cout << "Valor " << j + 1 << ": ";
        cin >> *(a + j);
    }

    // b. Acúmulo
    for(int j = 0; j < n; j++) {
        soma += *(aPtr + j);
    }

    // c. Saída
    cout << "Soma total: " << soma << endl;
    if(n > 0) {
        cout << "Média aritmética: " << soma / n << endl;
    }

    return 0;
}