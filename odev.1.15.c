#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    int i,n;
    printf("n: ");
    scanf("%d", &n);
    for ( i = n; i >= 1; i--)
        printf("%d ", i);
    printf("\n");
    return 0;
}
