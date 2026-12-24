#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    long long n, p = 1;
    printf("Pozitif sayi: ");
    scanf("%lld", &n);
    while (n / p >= 10)
        p *= 10;
    if (p > 1) {
        long long first = n / p, last = n % 10, mid = n % p - last;
        n = last * p + mid + first;
    }
    printf("Sonuc = %lld\n", n);
    return 0;
}
