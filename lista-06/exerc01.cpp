#include <iostream>
#include <memory>

int main() {
    // Utilização de std::make_unique para alocação segura
    std::unique_ptr<int> ptr = std::make_unique<int>(42);
    
    std::cout << "Valor: " << *ptr << std::endl;
    
    // Não é necessário usar 'delete ptr;'
    return 0;
}