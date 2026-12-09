#include <iostream>

class Termometro {
private:
    double temperaturaCelsius;

public:
    Termometro() : temperaturaCelsius(25.0) {}

    void setTemperaturaCelsius(double temp) {
        if (temp >= -273.15) {
            temperaturaCelsius = temp;
        } else {
            std::cout << "Erro: Temperatura abaixo do zero absoluto (-273.15 C).\n";
        }
    }

    double getTemperaturaCelsius() const {
        return temperaturaCelsius;
    }

    double getTemperaturaFahrenheit() const {
        return (temperaturaCelsius * 9.0 / 5.0) + 32.0;
    }
};

int main() {
    Termometro t;

    std::cout << "Temperatura inicial em C: " << t.getTemperaturaCelsius() << " C\n";
    std::cout << "Temperatura inicial em F: " << t.getTemperaturaFahrenheit() << " F\n";

    t.setTemperaturaCelsius(100.0);
    std::cout << "\nNova temperatura em C: " << t.getTemperaturaCelsius() << " C\n";
    std::cout << "Nova temperatura em F: " << t.getTemperaturaFahrenheit() << " F\n";

    t.setTemperaturaCelsius(-300.0); // Teste de erro

    return 0;
}