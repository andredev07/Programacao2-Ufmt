#include <iostream>

class PilhaManual {
private:
    int* array;
    int capacidade;
    int topo;

public:
    PilhaManual(int cap) : capacidade(cap), topo(-1) {
        array = new int[capacidade];
    }

    ~PilhaManual() {
        delete[] array;
    }

    void empilhar(int valor) {
        if (topo >= capacidade - 1) {
            std::cout << "Erro: Pilha cheia!" << std::endl;
            return;
        }
        array[++topo] = valor;
    }

    void desempilhar() {
        if (vazia()) {
            std::cout << "Erro: Pilha vazia!" << std::endl;
            return;
        }
        topo--;
    }

    int consultarTopo() const {
        if (vazia()) throw std::runtime_error("Pilha vazia!");
        return array[topo];
    }

    bool vazia() const {
        return topo == -1;
    }
};

int main() {
    PilhaManual pilha(5);
    pilha.empilhar(10);
    pilha.empilhar(20);
    
    std::cout << "Topo: " << pilha.consultarTopo() << std::endl;
    pilha.desempilhar();
    std::cout << "Topo apos desempilhar: " << pilha.consultarTopo() << std::endl;

    return 0;
}