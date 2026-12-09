#include <iostream>
#include <memory>

int main() {
    // unique_ptr: Posse exclusiva do recurso
    std::unique_ptr<int> uPtr = std::make_unique<int>(100);
    std::cout << "unique_ptr valor: " << *uPtr << std::endl;

    // shared_ptr: Posse partilhada do recurso
    std::shared_ptr<int> sPtr1 = std::make_shared<int>(200);
    std::cout << "shared_ptr contagem inicial: " << sPtr1.use_count() << std::endl;
    
    {
        std::shared_ptr<int> sPtr2 = sPtr1; // Partilha o mesmo recurso
        std::cout << "shared_ptr contagem apos copia: " << sPtr1.use_count() << std::endl;
    } // sPtr2 é destruído aqui
    
    std::cout << "shared_ptr contagem apos o bloco: " << sPtr1.use_count() << std::endl;

    // weak_ptr: Observa um shared_ptr sem alterar a contagem de referências
    std::weak_ptr<int> wPtr = sPtr1;
    
    // lock() permite verificar se o objeto ainda existe e cria um shared_ptr temporário
    if (std::shared_ptr<int> tempPtr = wPtr.lock()) {
        std::cout << "weak_ptr conseguiu aceder ao valor: " << *tempPtr << std::endl;
    } else {
        std::cout << "O objeto observado pelo weak_ptr ja nao existe." << std::endl;
    }

    return 0;
}