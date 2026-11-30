#include <iostream>

int main() {
    int N, valor = 0;
    std::cin >> N;

    valor = N;
    while (N > 1) {
        N--;
        valor *= N;
    }

    std::cout << valor << "\n";
    return 0;
}
