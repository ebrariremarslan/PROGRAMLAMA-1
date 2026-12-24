#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
	int i;
    long sum = 0;
    for ( i = 1000; i <= 2000; i += 2) {
        printf("%d ", i);
        sum += i;
    }
    
    printf("\nToplam = %ld\n", sum);
    return 0;
}
