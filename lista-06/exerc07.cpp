#include <iostream>
#include <stack>
#include <string>

int main() {
    std::stack<std::string> editor;

    editor.push("Ola");
    editor.push("mundo");
    editor.push("programacao");

    std::cout << "Ultima palavra digitada (topo): " << editor.top() << std::endl;

    std::cout << "A desfazer a ultima palavra..." << std::endl;
    editor.pop(); // Remove "programacao" (Regra LIFO)

    std::cout << "Palavra no topo agora: " << editor.top() << std::endl;

    return 0;
}