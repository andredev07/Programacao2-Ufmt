#include <cstddef>
#include <iostream>
#include <stdexcept>
#include <utility>

class Buffer {
private:
    int* dados;
    size_t tamanho;

public:
    explicit Buffer(size_t tam, int valorInicial = 0)
        : dados(tam > 0 ? new int[tam] : nullptr), tamanho(tam) {
        for (size_t i = 0; i < tamanho; ++i) {
            dados[i] = valorInicial;
        }
    }

    ~Buffer() {
        delete[] dados;
    }

    Buffer(const Buffer& outro)
        : dados(outro.tamanho > 0 ? new int[outro.tamanho] : nullptr),
          tamanho(outro.tamanho) {
        for (size_t i = 0; i < tamanho; ++i) {
            dados[i] = outro.dados[i];
        }
    }

    Buffer& operator=(const Buffer& outro) {
        if (this != &outro) {
            delete[] dados;
            tamanho = outro.tamanho;
            dados = tamanho > 0 ? new int[tamanho] : nullptr;
            for (size_t i = 0; i < tamanho; ++i) {
                dados[i] = outro.dados[i];
            }
        }
        return *this;
    }

    Buffer(Buffer&& outro) noexcept
        : dados(outro.dados), tamanho(outro.tamanho) {
        outro.dados = nullptr;
        outro.tamanho = 0;
    }

    Buffer& operator=(Buffer&& outro) noexcept {
        if (this != &outro) {
            delete[] dados;
            dados = outro.dados;
            tamanho = outro.tamanho;
            outro.dados = nullptr;
            outro.tamanho = 0;
        }
        return *this;
    }

    Buffer operator+(const Buffer& outro) const {
        if (tamanho != outro.tamanho) {
            throw std::invalid_argument("Buffers com tamanhos diferentes nao podem ser somados.");
        }
        Buffer resultado(tamanho);
        for (size_t i = 0; i < tamanho; ++i) {
            resultado.dados[i] = dados[i] + outro.dados[i];
        }
        return resultado;
    }

    void definir(size_t i, int valor) {
        if (i < tamanho) dados[i] = valor;
    }

    void exibir(const std::string& nome) const {
        std::cout << nome << " [tam=" << tamanho << "]: ";
        for (size_t i = 0; i < tamanho; ++i) {
            std::cout << dados[i] << " ";
        }
        std::cout << "\n";
    }
};

int main() {
    Buffer b1(3);
    b1.definir(0, 10); b1.definir(1, 20); b1.definir(2, 30);

    Buffer b2(3);
    b2.definir(0, 1); b2.definir(1, 2); b2.definir(2, 3);

    Buffer soma = b1 + b2;
    b1.exibir("b1");
    b2.exibir("b2");
    soma.exibir("b1 + b2");

    Buffer copia = b1;
    copia.definir(0, 999);
    b1.exibir("b1 apos alterar copia");
    copia.exibir("copia");

    Buffer movido = std::move(b2);
    movido.exibir("movido");
    b2.exibir("b2 apos move");

    try {
        Buffer b3(5, 1);
        Buffer erro = b1 + b3;
        erro.exibir("erro");
    } catch (const std::invalid_argument& e) {
        std::cout << "Erro tratado: " << e.what() << "\n";
    }

    return 0;
}
