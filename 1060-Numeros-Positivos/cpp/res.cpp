#include <iostream>

int main() {
    double a = 0.0;
    int c = 0;
    for (int i = 0; i < 6; i++) {
        std::cin >> a;
        if (a > 0) {
            c++;
        }
    }
    std::cout << c << " valores positivos\n";
    return 0;
}
