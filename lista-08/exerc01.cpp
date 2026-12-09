#include <iostream>

class MatrizDinamica {
private:
    int linhas;
    int colunas;
    int** dados;

public:
    MatrizDinamica(int l, int c) : linhas(l), colunas(c) {
        dados = new int*[linhas];
        for (int i = 0; i < linhas; ++i) {
            dados[i] = new int[colunas]{};
        }
    }

    MatrizDinamica(const MatrizDinamica& outra)
        : linhas(outra.linhas), colunas(outra.colunas) {
        dados = new int*[linhas];
        for (int i = 0; i < linhas; ++i) {
            dados[i] = new int[colunas];
            for (int j = 0; j < colunas; ++j) {
                dados[i][j] = outra.dados[i][j];
            }
        }
    }

    ~MatrizDinamica() {
        for (int i = 0; i < linhas; ++i) {
            delete[] dados[i];
        }
        delete[] dados;
    }

    void definir(int i, int j, int valor) {
        if (i >= 0 && i < linhas && j >= 0 && j < colunas) {
            dados[i][j] = valor;
        }
    }

    int obter(int i, int j) const {
        return dados[i][j];
    }

    void exibir() const {
        for (int i = 0; i < linhas; ++i) {
            for (int j = 0; j < colunas; ++j) {
                std::cout << dados[i][j] << " ";
            }
            std::cout << "\n";
        }
    }
};

int main() {
    MatrizDinamica original(2, 2);
    original.definir(0, 0, 1);
    original.definir(0, 1, 2);
    original.definir(1, 0, 3);
    original.definir(1, 1, 4);

    MatrizDinamica copia = original;

    copia.definir(0, 0, 99);
    copia.definir(1, 1, 88);

    std::cout << "Matriz original (permanece inalterada):\n";
    original.exibir();

    std::cout << "\nMatriz copia (alterada):\n";
    copia.exibir();

    return 0;
}
