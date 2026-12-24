#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(void) {
	
    double f;
    
    printf("Fahrenheit: ");
    scanf("%lf", &f);
    printf("Celsius = %.2f\n", (f - 32) * 5 / 9);
    
    return 0;
}
