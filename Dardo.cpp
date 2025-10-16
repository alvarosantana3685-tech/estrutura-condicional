#include <iostream>

int main() {
    double d1, d2, d3, maior;

    std::cout << "Digite as tres distancias:\n";
    std::cin >> d1;
    std::cin >> d2;
    std::cin >> d3;

    if (d1 > d2 && d1 > d3) {
        maior = d1;
    } else if (d2 > d3) {
        maior = d2;
    } else {
        maior = d3;
    }

    std::cout << "MAIOR DISTANCIA = " << maior << std::endl;

    return 0;
}