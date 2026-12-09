#include "Pessoa.h"
#include <iostream>

Pessoa::Pessoa(std::string n, int i) : nome(n), idade(i) {}

void Pessoa::apresentar() const {
    std::cout << "Ola, meu nome e " << nome << " e tenho " << idade << " anos.\n";
}