#include <iomanip>
#include <iostream>

int main() {
    double celsius = 0.0;

    std::cout << "Digite a temperatura em graus Celsius: ";
    std::cin >> celsius;

    double fahrenheit = celsius * 1.8 + 32.0;
    double kelvin = celsius + 273.15;
    int fahrenheitInteiro = static_cast<int>(fahrenheit);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Fahrenheit: " << fahrenheit << " F\n";
    std::cout << "Kelvin: " << kelvin << " K\n";
    std::cout << "Fahrenheit (convertido para inteiro): " << fahrenheitInteiro << " F\n";

    return 0;
}
