#include <iostream>
#include <vector>

int main() {
    int N, aux = 0, contador = 0;
    std::vector<int> sequencia = {};
    std::cin >> N;

    for (int i = 0; i < N; i++) {
        int valor;
        std::cin >> valor;
        sequencia.push_back(valor);
    }

    for (int i = 0; i < sequencia.size(); i++) {
        if (sequencia[i] != aux) {
            aux = sequencia[i];
            contador++;
        }
    }


    std::cout << contador << "\n";
    return 0;
}
