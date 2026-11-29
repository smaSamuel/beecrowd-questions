#include <iostream>
#include <iomanip>

int main() {
    double n1,n2,n3,n4,n5,media;
    std::cin >> n1 >> n2 >> n3 >> n4;

    media = ((n1*2) + (n2*3) + (n3*4) + n4) / 10;
    std::cout << std::fixed << std::setprecision(1) << "Media: " << media << "\n";

    if (media >= 7) {
        std::cout << "Aluno aprovado.\n";
        return 0;
    } else if (media >= 5 && media < 7) {
        std::cout << "Aluno em exame.\n";
        std::cin >> n5;
        std::cout << "Nota do exame: " << n5 << "\n";
        media = (n5 + media) / 2;
        (media >= 5.0) ? std::cout << std::fixed << std::setprecision(1) << "Aluno aprovado.\nMedia final: " << media << "\n": std::cout << "Aluno reprovado.\n"; 
        return 0;
    }
    
    std::cout << "Aluno reprovado.\n";
    return 0;
}
