#include <iostream>
#include <iomanip>

int main() {
    int minutos;
    double valorAPagar = 50.00; 

    std::cout << "Digite a quantidade de minutos: ";
    std::cin >> minutos;

    if (minutos > 100) {
        valorAPagar += (minutos - 100) * 2.00;
    }

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Valor a pagar: R$ " << valorAPagar << std::endl;

    return 0;
}