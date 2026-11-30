#include <stdio.h>

int main() {
    int N, aux=0, contador=0;
    scanf("%d", &N);

    for (int i=0; i < N; i++) {
        int valor;
        scanf("%d", &valor);
        if (valor != aux) {
            aux = valor;
            contador++;
        }
    }


    printf("%d\n", contador);
    return 0;
}
