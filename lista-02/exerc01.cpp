#include <iomanip>
#include <iostream>

int main() {
    char c = 'A';
    int i = -42;
    float f = 3.14f;
    double d = 2.718281828;
    bool b = true;
    short s = 32000;
    long l = 1000000L;
    unsigned int ui = 4000000000U;

    std::cout << std::boolalpha;
    std::cout << std::left << std::setw(16) << "Tipo"
              << std::setw(18) << "Valor"
              << "Tamanho (bytes)\n";
    std::cout << "------------------------------------------------\n";
    std::cout << std::setw(16) << "char"         << std::setw(18) << c  << sizeof(c)  << "\n";
    std::cout << std::setw(16) << "int"          << std::setw(18) << i  << sizeof(i)  << "\n";
    std::cout << std::setw(16) << "float"        << std::setw(18) << f  << sizeof(f)  << "\n";
    std::cout << std::setw(16) << "double"       << std::setw(18) << d  << sizeof(d)  << "\n";
    std::cout << std::setw(16) << "bool"         << std::setw(18) << b  << sizeof(b)  << "\n";
    std::cout << std::setw(16) << "short"        << std::setw(18) << s  << sizeof(s)  << "\n";
    std::cout << std::setw(16) << "long"         << std::setw(18) << l  << sizeof(l)  << "\n";
    std::cout << std::setw(16) << "unsigned int" << std::setw(18) << ui << sizeof(ui) << "\n";

    return 0;
}
