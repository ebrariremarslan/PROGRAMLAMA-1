#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
	int d;
    long long n;
    int f[10] = {0};
    printf("Sayi: ");
    scanf("%lld", &n);
    n = llabs(n);
    do {
        f[n % 10]++;
        n /= 10;
    } while (n > 0);
    for ( d = 0; d < 10; d++)
        if (f[d]) printf("%d: %d kez\n", d, f[d]);
    return 0;
}
