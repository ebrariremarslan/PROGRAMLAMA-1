#include <stdio.h>
#include <string.h>

int main(void) {
    char a[102], b[102];
    int i;

    printf("Birinci String : ");
    if (!fgets(a, sizeof a, stdin)) return 1;
    printf("Ikinci String  : ");
    if (!fgets(b, sizeof b, stdin)) return 1;
    a[strcspn(a, "\r\n")] = '\0';
    b[strcspn(b, "\r\n")] = '\0';

    int n = strlen(a), m = strlen(b);
    int min = n < m ? n : m;
    int max = n > m ? n : m;
    int same = 0, index = -1;

    for ( i = 0; i < min; i++)
        if (a[i] == b[i]) same++;

    for ( i = 0; i + m <= n && index == -1; i++) {
        int j = 0;
        while (j < m && a[i + j] == b[j]) j++;
        if (j == m) index = i;
    }

    printf("Birinci String Uzunlugu : %d\n", n);
    printf("Ikinci String Uzunlugu  : %d\n", m);
    printf("Eslesen Karakter Sayisi : %d\n", same);
    printf("Stringler Ayni Mi       : %s\n", (n == m && same == n) ? "Evet" : "Hayir");
    printf("Alt String Bulundu Mu   : %s\n", index >= 0 ? "Evet" : "Hayir");
    if (index >= 0)
        printf("Baslangic Indeksi       : %d\n", index);
    printf("Benzerlik Orani         : %%%.2f\n", max ? 100.0 * same / max : 100.0);
    return 0;
}
