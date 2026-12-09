#include <fstream>
#include <iostream>
#include <string>

class ArquivoTexto {
private:
    std::string caminho;
    std::ofstream fluxo;

public:
    explicit ArquivoTexto(const std::string& caminhoArquivo)
        : caminho(caminhoArquivo), fluxo(caminhoArquivo) {
        if (!fluxo.is_open()) {
            std::cerr << "Erro: nao foi possivel abrir o arquivo '"
                      << caminho << "' para escrita.\n";
        } else {
            std::cout << "Arquivo '" << caminho << "' aberto com sucesso.\n";
        }
    }

    ~ArquivoTexto() {
        if (fluxo.is_open()) {
            fluxo.close();
            std::cout << "Destrutor: arquivo '" << caminho
                      << "' fechado automaticamente.\n";
        }
    }

    void escrever(const std::string& linha) {
        if (fluxo.is_open()) {
            fluxo << linha << "\n";
        }
    }
};

int main() {
    std::cout << "Entrando no bloco de escopo...\n";
    {
        ArquivoTexto arq("saida_raii.txt");
        arq.escrever("Linha gravada usando o padrao RAII em C++.");
        arq.escrever("O arquivo sera fechado ao sair deste bloco.");
    }
    std::cout << "Fora do bloco de escopo.\n";

    return 0;
}
