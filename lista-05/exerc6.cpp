#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Quantidade N de elementos a armazenar: ";
    cin >> n;

    if (n <= 0) return 0;

    int *arr = new int[n]; // Alocação dinâmica de array

    for(int i = 0; i < n; i++) {
        cout << "Introduza o valor " << i + 1 << ": ";
        cin >> arr[i];
    }

    int maior = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > maior) {
            maior = arr[i];
        }
    }

    cout << "O maior valor no vetor é: " << maior << endl;

    delete[] arr; // Liberação da memória do array

    return 0;
}