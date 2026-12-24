#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(void) {
    int i,low = 0, high = 100, step = 5, count = 0;
    for ( i = low; i <= high; i += step) {
        printf("%d ", i);
        count++;
    }
    printf("\nAdet = %d\n", count);
    return 0;
}
