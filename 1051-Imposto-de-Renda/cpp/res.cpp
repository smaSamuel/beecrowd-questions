#include <iostream>
#include <iomanip>

int main() {
    double valor, imposto = 0.0, pilha[4]={0,0,0,0}, taxas[4]={28,18,8,0};
    std::cin >> valor;

    if (valor <= 2000) {
        std::cout << "Isento\n";
        return 0;
    }

    pilha[3] = valor - 2000;
    pilha[2] = pilha[3] - 1000;
    pilha[1] = pilha[2] - 1500;

    for (int i=1; i < 4; i++) {
        if (pilha[i] < 0) {
            pilha[i] = 0;
            continue;
        }
        
        imposto += ( (pilha[i] - pilha[i-1]) * taxas[i-1] ) / 100;
    }

    std::cout << std::fixed << std::setprecision(2) << "R$ " << imposto << "\n";

    return 0;
}
