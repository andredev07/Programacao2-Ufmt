#include <iostream>
#include <string>

// Classe ANTES (Incorreta/Vulnerável):
/*
class ContaPublica {
public:
    std::string titular;
    double saldo;
};
*/

// Classe DEPOIS (Com encapsulamento e proteção de dados):
class ContaProtegida {
private:
    std::string titular;
    double saldo;

public:
    ContaProtegida(std::string t, double saldoInicial) : titular(t) {
        if (saldoInicial >= 0) saldo = saldoInicial;
        else saldo = 0;
    }

    std::string getTitular() const { return titular; }
    double getSaldo() const { return saldo; }

    void depositar(double valor) {
        if (valor > 0) saldo += valor;
    }

    void sacar(double valor) {
        if (valor > 0 && valor <= saldo) saldo -= valor;
    }
};

int main() {
    ContaProtegida conta("Mariana", 1000.0);
    
    // conta.saldo = -5000.0; // Agora isso gera um erro de compilacao!
    conta.sacar(200.0);
    
    std::cout << "Titular: " << conta.getTitular() << "\n";
    std::cout << "Saldo seguro: R$ " << conta.getSaldo() << "\n";

    return 0;
}

//Controlo de Acesso Interno: Torna impossível colocar o objeto num estado inválido ou inconsistente por erro externo (como saldo negativo, valores absurdos ou dados corrompidos).
// Abstração e Desacoplamento: A lógica de validação fica centralizada na própria classe. Se as regras de negócio mudarem no futuro (por exemplo, cobrança de taxas), basta atualizar os métodos da classe sem quebrar o restante do sistema que utiliza o objeto.