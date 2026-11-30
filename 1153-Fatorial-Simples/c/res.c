#include <stdio.h>

int main() {
    int N, valor = 0;
    scanf("%d", &N);
    
    valor = N;
    while (N > 1) {
        N--;
        valor *= N;
    }

    printf("%d\n", valor);
    return 0;
}
