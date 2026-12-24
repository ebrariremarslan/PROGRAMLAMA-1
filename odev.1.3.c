#include <stdio.h>
#include <stdlib.h>

int main(void) {
	
	int n;
    printf("Sayiyi giriniz: ");
    scanf("%d", &n);
    printf("%s\n", n % 2 == 0 ? "Cift" : "Tek");
    
    return 0;
}
