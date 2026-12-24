#include <stdio.h>
#include <string.h>

int main(void) {
    char s[202], t[202], longest[202] = "";
    int start,i,n = 0, words = 0, max = 0;

    printf("Giris: ");
    if (!fgets(s, sizeof s, stdin)) return 1;

    for ( i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c >= 'A' && c <= 'Z') c += 'a' - 'A';
        if (c >= 'a' && c <= 'z')
            t[n++] = c;
        else if (c == ' ' && n > 0 && t[n - 1] != ' ')
            t[n++] = ' ';
    }
    if (n > 0 && t[n - 1] == ' ') n--;
    t[n] = '\0';

    for ( i = 0, start = 0; i <= n; i++) {
        if (t[i] == ' ' || t[i] == '\0') {
            int len = i - start;
            if (len > 0) words++;
            if (len > max) {
                max = len;
                memcpy(longest, t + start, len);
                longest[len] = '\0';
            }
            start = i + 1;
        }
    }

    printf("Temizlenmis Metin : %s\n", t);
    printf("Kelime Sayisi     : %d\n", words);
    printf("En Uzun Kelime    : %s\n", longest);
    printf("Kelime Uzunlugu   : %d\n", max);
    return 0;
}
