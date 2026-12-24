#include <stdio.h>
#include <stdlib.h>


int main(void) {
    double a, b;
    
    printf("Iki sayi: ");
    scanf("%lf %lf", &a, &b);
    printf("Toplam = %.2f\n", a + b);
    
    return 0;
}
