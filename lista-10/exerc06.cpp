#include <iostream>
#include <string>

class Recurso {
public:
    virtual ~Recurso() {
        std::cout << "[~Recurso] Destrutor da classe base executado.\n";
    }
};

class RecursoArquivo : public Recurso {
private:
    std::string nomeArquivo;
    int* buffer;

public:
    explicit RecursoArquivo(const std::string& nome)
        : nomeArquivo(nome), buffer(new int[100]) {
        std::cout << "[RecursoArquivo] Recurso '" << nomeArquivo
                  << "' aberto e buffer alocado.\n";
    }

    ~RecursoArquivo() override {
        delete[] buffer;
        std::cout << "[~RecursoArquivo] Buffer liberado e arquivo '"
                  << nomeArquivo << "' fechado.\n";
    }
};

int main() {
    Recurso* ptr = new RecursoArquivo("dados.txt");

    delete ptr;

    return 0;
}
