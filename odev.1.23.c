#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    int t,n;
    long long rev = 0;
    printf("Sayi: ");
    scanf("%d", &n);
    for ( t = n; t > 0; t /= 10)
        rev = rev * 10 + t % 10;
    printf("%s\n", (n >= 0 && rev == n) ? "Palindrom" : "Palindrom degil");
    return 0;
}
