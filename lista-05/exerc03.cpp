#include <iostream>

using namespace std;

int main() {
    int val = 50;
    int *ptr = &val;

    *ptr = 100; // Alteração através do ponteiro

    cout << "Valor de val diretamente: " << val << endl;
    cout << "Valor de val através de *ptr: " << *ptr << endl;

    return 0;
}