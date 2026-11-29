#include <stdio.h>

int main() {
    double a,b,c;
    scanf("%lf%lf%lf", &a,&b,&c);
    
    if (a < (b+c)) {
        if (b < (a+c)) {
            if (c < (a+b)) {
                printf("Perimetro = %.1lf\n", a+b+c);
                return 0;
            }
        }
    }

    printf("Area = %0.1lf\n", ((a+b)*c)/2);

    return 0;
}
