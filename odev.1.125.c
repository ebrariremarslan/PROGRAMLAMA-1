#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    int a, b;
    printf("Iki sayi: ");
    scanf("%d %d", &a, &b);
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    printf("EBOB = %d\n", a);
    return 0;
}
