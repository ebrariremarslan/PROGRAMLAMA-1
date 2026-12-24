#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    unsigned int n;
    int bit[32], k = 0;
    printf("n: ");
    scanf("%u", &n);
    do {
        bit[k++] = n % 2;
        n /= 2;
    } while (n > 0);
    while (k > 0)
        printf("%d", bit[--k]);
    printf("\n");
    return 0;
}
