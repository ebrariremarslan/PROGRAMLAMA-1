#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(void) {
    int i,n;
    unsigned long long f = 1;
    printf("N (0-20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20) {
        printf("Gecersiz\n");
        return 1;
    }
    for ( i = 2; i <= n; i++)
        f *= i;
    printf("%d! = %llu\n", n, f);
    return 0;
}
