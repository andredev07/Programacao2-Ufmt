#include <iostream>
#include <stack>
#include <string>
#include <sstream>

int main() {
    std::string frase = "A linguagem C++ e muito poderosa";
    std::stack<std::string> palavras;
    std::stringstream ss(frase);
    std::string palavra;

    // Extrai palavras e empilha
    while (ss >> palavra) {
        palavras.push(palavra);
    }

    std::cout << "Frase invertida: ";
    while (!palavras.empty()) {
        std::cout << palavras.top() << " ";
        palavras.pop();
    }
    std::cout << std::endl;

    return 0;
}