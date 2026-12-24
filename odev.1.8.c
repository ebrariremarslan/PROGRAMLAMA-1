#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    int i,low = 3, high = 9, sum = 0;
    for ( i = low; i <= high; i++)
        sum += i;
    printf("Toplam = %d\n", sum);
    return 0;
}
