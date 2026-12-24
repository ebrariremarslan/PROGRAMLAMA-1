#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int main(void) {
    int i,low, high, num;
    printf("LOW HIGH NUMBER: ");
    scanf("%d %d %d", &low, &high, &num);
    if (num == 0) {
        printf("NUMBER sifir olamaz\n");
        return 1;
    }
    for ( i = low; i <= high; i++)
        if (i % num == 0) printf("%d ", i);
    printf("\n");
    return 0;
}
