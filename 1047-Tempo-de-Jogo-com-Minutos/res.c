#include <stdio.h>

int main() {
    int hi, mi, hf, mf, duraH, duraM;
    scanf("%d%d%d%d", &hi,&mi,&hf,&mf);

    int minutoInicial = hi * 60 + mi; 
    int minutoFinal = hf * 60 + mf;
    
    int minutoTotal = minutoFinal - minutoInicial;
    
    if (minutoTotal <= 0) {
        minutoTotal += 1440;
    }

    duraH = minutoTotal / 60;
    duraM = minutoTotal % 60;
    
    printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", duraH,duraM);
    return 0;
}
