#include <iostream>

void exibirArray(const int* arr, int tamanho) {
    std::cout << "[ ";
    for (int i = 0; i < tamanho; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]\n";
}

int main() {
    int n = 0;
    std::cout << "Digite a quantidade inicial de elementos: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "A quantidade deve ser maior que zero.\n";
        return 0;
    }

    int* arr = new int[n];
    for (int i = 0; i < n; ++i) {
        std::cout << "Elemento " << (i + 1) << ": ";
        std::cin >> arr[i];
    }

    // Parte 1: Insercao de novo elemento ao final
    int novoValor = 0;
    std::cout << "Digite o novo valor para inserir ao final: ";
    std::cin >> novoValor;

    int* arrExpandido = new int[n + 1];
    for (int i = 0; i < n; ++i) {
        arrExpandido[i] = arr[i];
    }
    arrExpandido[n] = novoValor;

    delete[] arr;
    arr = arrExpandido;
    ++n;

    std::cout << "Array apos insercao: ";
    exibirArray(arr, n);

    // Parte 2 (Desafio complementar): Remocao de um elemento indicado pelo usuario
    int valorRemover = 0;
    std::cout << "Digite um valor para remover do array: ";
    std::cin >> valorRemover;

    int indice = -1;
    for (int i = 0; i < n; ++i) {
        if (arr[i] == valorRemover) {
            indice = i;
            break;
        }
    }

    if (indice == -1) {
        std::cout << "Valor " << valorRemover << " nao encontrado no array.\n";
    } else {
        int* arrReduzido = (n - 1 > 0) ? new int[n - 1] : nullptr;
        int pos = 0;
        for (int i = 0; i < n; ++i) {
            if (i != indice) {
                arrReduzido[pos++] = arr[i];
            }
        }
        delete[] arr;
        arr = arrReduzido;
        --n;

        std::cout << "Array apos remocao: ";
        exibirArray(arr, n);
    }

    delete[] arr;
    return 0;
}
