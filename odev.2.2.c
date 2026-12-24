#include <stdio.h>
#include <string.h>

int main(void) {
    char s[102], out[210] = "";
    int i;
    int freq[26] = {0};

    printf("Giris: ");
    if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int n = strlen(s);

    if (n == 0) {
        printf("Bos metin girdiniz.\n");
        return 1;
    }
    for ( i = 0; i < n; i++) {
        if (s[i] < 'a' || s[i] > 'z') {
            printf("Yalnizca kucuk harf giriniz.\n");
            return 1;
        }
        freq[s[i] - 'a']++;
    }

    int printed[26] = {0}, max = 0;
    char best = s[0];
    printf("Karakter Frekanslari:\n");
    for ( i = 0; i < n; i++) {
        int k = s[i] - 'a';
        if (!printed[k]) {
            printed[k] = 1;
            printf("%c : %d\n", s[i], freq[k]);
            if (freq[k] > max) {
                max = freq[k];
                best = s[i];
            }
        }
    }

    int len = 0;
    for ( i = 0; i < n; ) {
        int j = i;
        while (j < n && s[j] == s[i]) j++;
        len += sprintf(out + len, "%c%d", s[i], j - i);
        i = j;
    }

    printf("En Fazla Tekrar Eden : %c\n", best);
    printf("Tekrar Sayisi        : %d\n", max);
    printf("Sikistirilmis Metin  : %s\n", out);
    printf("Orijinal Uzunluk     : %d\n", n);
    printf("Yeni Uzunluk         : %d\n", len);
    return 0;
}
