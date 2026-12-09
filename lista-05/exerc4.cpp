#include <iostream>

using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr; // Aponta para o primeiro elemento

    for(int i = 0; i < 5; i++) {
        cout << "Elemento " << i << " -> Valor: " << *(ptr + i) 
             << " | Endereço: " << (ptr + i) << endl;
    }

    return 0;
}