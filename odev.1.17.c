#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    int i,n;
    double s = 0;
    printf("n: ");
    scanf("%d", &n);
    for ( i = 2; i <= n; i += 2)
        s += 1.0 / i;
    printf("S = %.6f\n", s);
    return 0;
}
