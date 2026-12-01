#include <stdio.h>

struct Cidade {
    int ddd;
    char nome[30];
};

int main() {
    struct Cidade cidades[8] = {
        {61, "Brasilia\n"},
        {71, "Salvador\n"},
        {11, "Sao Paulo\n"},
        {21, "Rio de Janeiro\n"},
        {32, "Juiz de Fora\n"},
        {19, "Campinas\n"},
        {27, "Vitoria\n"},
        {31, "Belo Horizonte\n"}
    };

    int ddd; 
    scanf("%d", &ddd);
    
    for (int i=0; i < 8; i++) {
        if (cidades[i].ddd == ddd) {
            printf("%s", cidades[i].nome);
            return 0;
        }
    }

    printf("DDD nao cadastrado\n");
    return 0;
}
