#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    long long n;
    int c = 0;
    printf("Sayi: ");
    scanf("%lld", &n);
    do {
        c++;
        n /= 10;
    } while (n != 0);
    printf("Basamak sayisi = %d\n", c);
    return 0;
}
