#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(void) {
	
    double t;
    
    printf("Sicaklik (C): ");
    scanf("%lf", &t);
    if (t > 0) printf("Donma noktasinin ustunde\n");
    else if (t < 0) printf("Donma noktasinin altinda\n");
    else printf("Donma noktasinda\n");
    
    return 0;
}
