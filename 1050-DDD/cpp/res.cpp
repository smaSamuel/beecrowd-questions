#include <iostream>
#include <string>
#include <map>

int main() {
    std::map<int, std::string> ddd;
    ddd[61] = {"Brasilia"};
    ddd[71] = {"Salvador"};
    ddd[11] = {"Sao Paulo"};
    ddd[21] = {"Rio de Janeiro"};
    ddd[32] = {"Juiz de Fora"};
    ddd[19] = {"Campinas"};
    ddd[27] = {"Vitoria"};
    ddd[31] = {"Belo Horizonte"};
    
    int a;
    std::cin >> a;

    for (const auto& [_ddd, cidade] : ddd) {
        if (a == _ddd) {
            std::cout << cidade << "\n";
            return 0;
        }
    }
    
    std::cout << "DDD nao cadastrado\n";
    return 0;
}
