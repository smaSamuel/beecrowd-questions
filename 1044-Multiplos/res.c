#include <stdio.h>

int main() {
    int a,b;
    scanf("%d%d", &a,&b);
    
    if (a > b){
        (a%b == 0) ? printf("Sao Multiplos\n") : printf("Nao sao Multiplos\n");
        return 0;
    }
    (b%a == 0) ? printf("Sao Multiplos\n") : printf("Nao sao Multiplos\n");
    return 0;
}
