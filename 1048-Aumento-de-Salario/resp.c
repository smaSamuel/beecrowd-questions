#include <stdio.h>

int main() {
    double salario, ganho;
    int porcentagem;
    scanf("%lf", &salario);
    
    if (salario >= 0 && salario <= 400.00) {
        porcentagem = 15;
        ganho = (salario * 15) / 100;
    } else if (salario > 400.00 && salario <= 800.00) {
        porcentagem = 12;
        ganho = (salario * 12) / 100;
    } else if (salario > 800.00 && salario <= 1200.00) {
        porcentagem = 10;
        ganho = (salario * 10) / 100;
    } else if (salario > 1200.00 && salario <= 2000.00) {
        porcentagem = 7;
        ganho = (salario * 7) / 100;
    } else if (salario > 2000.00) {
        porcentagem = 4;
        ganho = (salario * 4) / 100;
    }

    printf("Novo salario: %0.2lf\nReajuste ganho: %0.2lf\nEm percentual: %d %\n", salario + ganho, ganho, porcentagem);

    return 0;
}
