#include <iostream>
#include <iomanip>

int main() {    double precoUnitario, dinheiroRecebido, troco, valorTotal;
    int quantidade;

    std::cout << "Preco unitario do produto: ";
    std::cin >> precoUnitario;
    std::cout << "Quantidade comprada: ";
    std::cin >> quantidade;
    std::cout << "Dinheiro recebido: ";
    std::cin >> dinheiroRecebido;

    valorTotal = precoUnitario * quantidade;

    std::cout << std::fixed << std::setprecision(2);

    if (dinheiroRecebido >= valorTotal) {
        troco = dinheiroRecebido - valorTotal;
        std::cout << "TROCO = " << troco << std::endl;
    } else {
        double faltante = valorTotal - dinheiroRecebido;
        std::cout << "DINHEIRO INSUFICIENTE. FALTAM " << faltante << " REAIS" << std::endl;
    }

    return 0;
}