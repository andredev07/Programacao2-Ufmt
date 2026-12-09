#include <iostream>
#include <list>

int main() {
    std::list<int> numeros = {10, 20, 30, 20, 40, 50};

    numeros.push_back(60);  // Inserir valor
    numeros.push_front(5);

    if (!numeros.empty()) {
        numeros.pop_front(); // Remover o primeiro elemento
    }
    
    if (!numeros.empty()) {
        numeros.pop_back();  // Remover o último elemento
    }

    numeros.remove(20);      // Remover todas as ocorrências de um valor

    std::cout << "Lista atualizada: ";
    for (int n : numeros) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}