#include <iostream>
#include <string>
#include <vector>

class Livro {
private:
    std::string titulo;
    std::string autor;
    int numeroPaginas;

public:
    Livro(std::string t, std::string a, int p) : titulo(t), autor(a) {
        setNumeroPaginas(p);
    }

    void setTitulo(std::string t) { titulo = t; }
    void setAutor(std::string a) { autor = a; }
    void setNumeroPaginas(int p) {
        if (p > 0) numeroPaginas = p;
        else numeroPaginas = 1;
    }

    std::string getTitulo() const { return titulo; }
    std::string getAutor() const { return autor; }
    int getNumeroPaginas() const { return numeroPaginas; }

    void exibirDados() const {
        std::cout << "Titulo: " << titulo << " | Autor: " << autor 
                  << " | Paginas: " << numeroPaginas << "\n";
    }
};

int main() {
    Livro l1("Dom Casmurro", "Machado de Assis", 256);
    Livro l2("1984", "George Orwell", 328);
    Livro l3("O Hobbit", "J.R.R. Tolkien", 310);

    l1.exibirDados();
    l2.exibirDados();
    l3.exibirDados();

    return 0;
}