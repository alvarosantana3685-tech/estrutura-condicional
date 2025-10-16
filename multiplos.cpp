#include <iostream>

int main() {
    int num1, num2;

    std::cout << "Digite dois numeros inteiros:\n";
    std::cin >> num1;
    std::cin >> num2;

    if (num1 % num2 == 0 || num2 % num1 == 0) {
        std::cout << "Sao multiplos" << std::endl;
    } else {
        std::cout << "Nao sao multiplos" << std::endl;
    }

    return 0;
}