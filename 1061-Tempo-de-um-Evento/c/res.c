#include <stdio.h>

int main() {
    int iw,ix,iy,iz;
    scanf("Dia %d", &iw);
    scanf(" %d : %d : %d", &ix, &iy, &iz);

    int fw,fx,fy,fz;
    scanf(" Dia %d", &fw);
    scanf(" %d : %d : %d", &fx, &fy, &fz);

    int dw,dx,dy,dz;

    int inicio = iw * 86400 + ix * 3600 + iy * 60 + iz;
    int fim = fw * 86400 + fx * 3600 + fy * 60 + fz;
    int duracao = fim - inicio;

    dw = duracao / 86400;
    duracao %= 86400;

    dx = duracao / 3600;
    duracao %= 3600;

    dy = duracao / 60;
    dz = duracao % 60;

    printf("%d dia(s)\n", dw);
    printf("%d hora(s)\n", dx);
    printf("%d minuto(s)\n", dy);
    printf("%d segundo(s)\n", dz);

    return 0;
}
