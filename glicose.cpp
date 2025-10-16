#include <iostream>
#include <string>

int main() {
    double glicose;

    std::cout << "Digite a medida da glicose: ";
    std::cin >> glicose;

    std::string classificacao;

    if (glicose <= 100.0) {
        classificacao = "Normal";
    } else if (glicose <= 140.0) {
        classificacao = "Elevado";
    } else {
        classificacao = "Diabetes";
    }

    std::cout << "Classificacao: " << classificacao << std::endl;

    return 0;
}