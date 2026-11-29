#include <stdio.h>

int main() {
    double n1,n2,n3,n4;
    scanf("%lf%lf%lf%lf",&n1,&n2,&n3,&n4);

    double media = ((n1*2) + (n2*3) + (n3*4) + n4) / 10;
    printf("Media: %.1lf\n", media);

    if (media < 5) {        
        printf("Aluno reprovado.\n");
    } else if (media >= 5 && media <= 7) {
        printf("Aluno em exame.\n");
        double n5;
        scanf("%lf",&n5);
        media = (media + n5) / 2;
        printf("Nota do exame: %0.1lf\n", n5);
        (media >= 5.0) ? printf("Aluno aprovado.\nMedia final: %.1lf\n", media) : printf("Aluno reprovado.\n");
    } else {
        printf("Aluno aprovado.\n");
    }
    return 0;
}
