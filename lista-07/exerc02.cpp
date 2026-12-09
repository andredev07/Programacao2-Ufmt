#include <iostream>
#include <string>

class ContaBancaria {
private:
    std::string numeroConta;
    double saldo;

public:
    ContaBancaria(std::string numero) : numeroConta(numero), saldo(0.0) {}

    double getSaldo() const { return saldo; }
    std::string getNumeroConta() const { return numeroConta; }

    void depositar(double valor) {
        if (valor > 0) {
            saldo += valor;
            std::cout << "Deposito de R$ " << valor << " realizado com sucesso.\n";
        } else {
            std::cout << "Erro: Valor de deposito deve ser positivo.\n";
        }
    }

    void sacar(double valor) {
        if (valor <= 0) {
            std::cout << "Erro: Valor de saque invalido.\n";
        } else if (valor > saldo) {
            std::cout << "Erro: Saldo insuficiente para realizar o saque.\n";
        } else {
            saldo -= valor;
            std::cout << "Saque de R$ " << valor << " realizado com sucesso.\n";
        }
    }
};

int main() {
    ContaBancaria conta("12345-6");

    conta.depositar(500.0);
    std::cout << "Saldo atual: R$ " << conta.getSaldo() << "\n";

    conta.sacar(200.0);
    std::cout << "Saldo atual: R$ " << conta.getSaldo() << "\n";

    conta.sacar(400.0); // Tentativa invalida
    conta.depositar(-50.0); // Tentativa invalida

    return 0;
}