#include <stdio.h>

int main() {
    double valor, imposto = 0.0, pilha[4]={0,0,0,0}, taxas[4]={28,18,8,0};
    scanf("%lf", &valor);

    pilha[3] = valor - 2000;
    pilha[2] = pilha[3] - 1000;
    pilha[1] = pilha[2] - 1500;

    if (valor <= 2000) {
        printf("Isento\n");
        return 0;
    }

    for (int i=1; i < 4; i++) {
        if (pilha[i] < 0) {
            pilha[i] = 0;
            continue;
        }
        if (pilha[i-1] == 0) {
            imposto += ( pilha[i] * taxas[i-1]) / 100;
        } else {
            imposto += ( (pilha[i] - pilha[i-1]) * taxas[i-1]) / 100;
        }
    }

    printf("R$ %0.2lf\n", imposto);
    return 0;
}
