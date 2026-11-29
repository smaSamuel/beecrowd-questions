#include <stdio.h>

int main() {
    double a,b,c,aux;
    scanf("%lf%lf%lf",&a,&b,&c);
    double ordemDec[3] = {a,b,c};

    for (int i = 0; i < 2; i++) {
        if (ordemDec[i] < ordemDec[i+1]) {
            aux = ordemDec[i + 1];
            ordemDec[i + 1] = ordemDec[i];
            ordemDec[i] = aux;
        }
        for (int i = 0; i < 2; i++) {
            if (ordemDec[i] < ordemDec[i+1]) {
                aux = ordemDec[i + 1];
                ordemDec[i + 1] = ordemDec[i];
                ordemDec[i] = aux;
            }
        }
    }
    
    double A = ordemDec[0],B = ordemDec[1],C = ordemDec[2];
    
    if (A >= (B + C)) {
        printf("NAO FORMA TRIANGULO\n");
        return 0;
    } else if ( (A*A) == (B*B) + (C*C) ) {
        printf("TRIANGULO RETANGULO\n");
    } else if ( (A*A) > (B*B) + (C*C) ) {
        printf("TRIANGULO OBTUSANGULO\n");
    } else if ( (A*A) < (B*B) + (C*C) ) {
        printf("TRIANGULO ACUTANGULO\n");
    }

    if ( A == B && B == C ) {
        printf("TRIANGULO EQUILATERO\n");
    } else if ( A == B || A == C || B == C ) {
        printf("TRIANGULO ISOSCELES\n");
    }

    return 0;
}
