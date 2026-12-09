#include <cstring>
#include <iostream>
#include <memory>
#include <utility>

class StringSegura {
private:
    std::unique_ptr<char[]> dados;

public:
    explicit StringSegura(const char* texto) {
        size_t tam = std::strlen(texto) + 1;
        dados = std::make_unique<char[]>(tam);
        std::memcpy(dados.get(), texto, tam);
    }

    ~StringSegura() = default;
    StringSegura(StringSegura&&) noexcept = default;
    StringSegura& operator=(StringSegura&&) noexcept = default;

    StringSegura(const StringSegura&) = delete;
    StringSegura& operator=(const StringSegura&) = delete;

    const char* c_str() const {
        return dados ? dados.get() : "(vazia/movida)";
    }
};

int main() {
    StringSegura s1("Ola, C++ seguro!");
    std::cout << "s1: " << s1.c_str() << "\n";

    StringSegura s2 = std::move(s1);
    std::cout << "Apos std::move:\n";
    std::cout << "s1: " << s1.c_str() << "\n";
    std::cout << "s2: " << s2.c_str() << "\n";

    return 0;
}
