#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(void) {
	
    double x, sum = 0, prod = 1;
    int i;
    
    printf("10 sayi: ");
    for ( i = 0; i < 10; i++) {
        scanf("%lf", &x);
        sum += x;
        prod *= x;
    }
    printf("Toplam = %g\nCarpim = %g\n", sum, prod);
    
    return 0;
}
