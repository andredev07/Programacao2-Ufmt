#include <iostream>

int contador = 100; 

int main() {
    int contador = 10;

    std::cout << "[Em main] Global (::contador): " << ::contador << "\n";
    std::cout << "[Em main] Local (contador):    " << contador << "\n";

    if (true) {
        int contador = 1;
        std::cout << "[No bloco if] Global (::contador): " << ::contador << "\n";
        std::cout << "[No bloco if] Bloco (contador):    " << contador << "\n";
    } 

    std::cout << "[Apos o bloco if] Local de main volta a ser visivel: " << contador << "\n";

    return 0;
}
