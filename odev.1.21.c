#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    long long n;
    printf("Sayi: ");
    scanf("%lld", &n);
    n = llabs(n);
    int last = n % 10;
    while (n >= 10)
        n /= 10;
    printf("Ilk = %lld, Son = %d\n", n, last);
    return 0;
}
