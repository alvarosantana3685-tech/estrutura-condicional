#include <iostream>

int main() {
    int a, b, c, menor;

    std::cout << "Primeiro valor: ";
    std::cin >> a;
    std::cout << "Segundo valor: ";
    std::cin >> b;
    std::cout << "Terceiro valor: ";
    std::cin >> c;

    if (a <= b && a <= c) {
        menor = a;
    } else if (b <= c) {
        menor = b;
    } else {
        menor = c;
    }

    std::cout << "MENOR = " << menor << std::endl;

    return 0;
}