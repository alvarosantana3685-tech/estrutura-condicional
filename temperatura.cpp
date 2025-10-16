#include <iostream>
#include <iomanip>

int main() {
    char escala;
    double temperatura, temperaturaConvertida;

    std::cout << "Voce vai digitar a temperatura em qual escala (C/F)? ";
    std::cin >> escala;

    escala = toupper(escala);

    if (escala == 'F') {
        std::cout << "Digite a temperatura em Fahrenheit: ";
        std::cin >> temperatura;
        
        temperaturaConvertida = 5.0 / 9.0 * (temperatura - 32.0);
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Temperatura equivalente em Celsius: " << temperaturaConvertida << std::endl;
    } else if (escala == 'C') {
        std::cout << "Digite a temperatura em Celsius: ";
        std::cin >> temperatura;
        
        temperaturaConvertida = 9.0 / 5.0 * temperatura + 32.0;
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Temperatura equivalente em Fahrenheit: " << temperaturaConvertida << std::endl;
    } else {
        std::cout << "Escala invalida!" << std::endl;
    }

    return 0;
}