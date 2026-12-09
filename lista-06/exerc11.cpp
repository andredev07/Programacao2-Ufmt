#include <iostream>

struct No {
    int valor;
    No* prox;
};

int main() {
    // Construção de uma lista simplesmente encadeada com 5 elementos
    No* cabeca = new No{1, nullptr};
    No* atual = cabeca;

    for (int i = 2; i <= 5; ++i) {
        atual->prox = new No{i, nullptr};
        atual = atual->prox;
    }

    // Percorrer a lista e exibir os valores
    atual = cabeca;
    std::cout << "Valores da lista: ";
    while (atual != nullptr) {
        std::cout << atual->valor << " ";
        atual = atual->prox;
    }
    std::cout << std::endl;

    // Libertar toda a memória alocada
    atual = cabeca;
    while (atual != nullptr) {
        No* proximo = atual->prox;
        delete atual;
        atual = proximo;
    }

    return 0;
}