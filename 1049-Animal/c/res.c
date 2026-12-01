#include <stdio.h>


int main() {
    char l1[15], l2[15], l3[15];
    fgets(l1, 15, stdin);
    fgets(l2, 15, stdin);
    fgets(l3, 15, stdin);

    if(l1[0] == 'v') {
        if(l2[0] == 'a') {
            if (l3[0] == 'c') {
                printf("aguia\n");
            } else {
                printf("pomba\n");
            } 
        } else {
            if (l3[0] == 'o') {
                printf("homem\n");
            } else {
                printf("vaca\n");
            }
        } 
    } else {
        if(l2[0] == 'i') {
            if (l3[0] == 'h' && l3[2] == 'm') {
                printf("pulga\n");
            } else {
                printf("lagarta\n");
            }
        } else {
            if (l3[0] == 'h') {
                printf("sanguessuga\n");
            } else {
                printf("minhoca\n");
            }
        }
    }   

    return 0;
}
