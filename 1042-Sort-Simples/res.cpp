#include <iostream>
#include <vector>

int main() {
    int a,b,c;
    std::vector<int> ordemInicial;
    std::cin >> a >> b >> c;
    ordemInicial.push_back(a);
    ordemInicial.push_back(b);
    ordemInicial.push_back(c);

    std::vector<int> ordemFinal = ordemInicial;
    for (int i = 0; i < ordemInicial.size()-1; i++) {
        if (ordemFinal[i] > ordemFinal[i+1]) {
            int aux = ordemFinal[i];
            ordemFinal[i] = ordemFinal[i+1];
            ordemFinal[i+1] = aux;
        }
        for (int i = 0; i < ordemInicial.size()-1; i++) {
            if (ordemFinal[i] > ordemFinal[i+1]) {
                int aux = ordemFinal[i];
                ordemFinal[i] = ordemFinal[i+1];
                ordemFinal[i+1] = aux;
            }
        }

     }

    std::cout << ordemFinal[0] << "\n" << ordemFinal[1] << "\n" << ordemFinal[2] << "\n";
    std::cout << "\n" << ordemInicial[0] << "\n" << ordemInicial[1] << "\n" << ordemInicial[2] << "\n";
    return 0;
}
