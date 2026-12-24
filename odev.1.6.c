#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(void) {
	
    double ft;
    printf("Feet: ");
    scanf("%lf", &ft);
    printf("%.2f cm\n", ft * 30.48);
    
    return 0;
}
