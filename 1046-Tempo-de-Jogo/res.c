#include <stdio.h>

int main() {
    int a,b, duracao;
    scanf("%d%d",&a,&b);

    if (a == b) {
        duracao = 24; 
    } else if (a > b) {
        duracao = ((a - 24) - b) * -1;
    } else if (a < b) {
        duracao = b - a;
    }

    printf("O JOGO DUROU %d HORA(S)\n", duracao);
    return 0;
}
