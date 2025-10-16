#include <iostream>
#include <cmath>     
#include <iomanip>   

int main() {
    
    double a, b, c, delta, x1, x2;

    std::cout << "Coeficiente a: ";
    std::cin >> a;

    std::cout << "Coeficiente b: ";
    std::cin >> b;

    std::cout << "Coeficiente c: ";
    std::cin >> c;

    delta = b * b - 4.0 * a * c;

    if (a == 0 || delta < 0) {
        std::cout << "Esta equacao nao possui raizes reais" << std::endl;
    } else {
        x1 = (-b + sqrt(delta)) / (2.0 * a);
        x2 = (-b - sqrt(delta)) / (2.0 * a);

        std::cout << std::fixed << std::setprecision(4);
        std::cout << "X1 = " << x1 << std::endl;
        std::cout << "X2 = " << x2 << std::endl;
    }
    return 0;
}