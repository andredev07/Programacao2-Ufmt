#include <iostream>

class FilaManual {
private:
    int* array;
    int capacidade;
    int frente;
    int tras;
    int contagem;

public:
    FilaManual(int cap) : capacidade(cap), frente(0), tras(-1), contagem(0) {
        array = new int[capacidade];
    }

    ~FilaManual() {
        delete[] array;
    }

    void inserir(int valor) {
        if (contagem == capacidade) {
            std::cout << "Erro: Fila cheia!" << std::endl;
            return;
        }
        tras = (tras + 1) % capacidade; // Fila circular
        array[tras] = valor;
        contagem++;
    }

    void remover() {
        if (vazia()) {
            std::cout << "Erro: Fila vazia!" << std::endl;
            return;
        }
        frente = (frente + 1) % capacidade;
        contagem--;
    }

    bool vazia() const {
        return contagem == 0;
    }
    
    int consultarFrente() const {
        if (vazia()) throw std::runtime_error("Fila vazia!");
        return array[frente];
    }
};

int main() {
    FilaManual fila(5);
    fila.inserir(100);
    fila.inserir(200);
    
    std::cout << "Frente: " << fila.consultarFrente() << std::endl;
    fila.remover();
    std::cout << "Frente apos remover: " << fila.consultarFrente() << std::endl;

    return 0;
}