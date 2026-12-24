#include <stdio.h>

int main(void) {
    char s[202], t[202];
    int n = 0;
    int i, j;
    char tmp;

    printf("Giris: ");
    if (!fgets(s, sizeof s, stdin)) return 1;

    for (i = 0; s[i] != '\0'; i++)
        if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))
            t[n++] = s[i];
    t[n] = '\0';
    printf("Temiz Metin   : %s\n", t);

    for (i = 0, j = n - 1; i < j; i++, j--) {
        tmp = t[i];
        t[i] = t[j];
        t[j] = tmp;
    }
    printf("Ters Metin    : %s\n", t);

    for (i = 0; i < n; i++) {
        if (t[i] == 'a') t[i] = 'z';
        else if (t[i] == 'A') t[i] = 'Z';
        else t[i]--;
    }
    printf("Cozulen Mesaj : %s\n", t);
    return 0;
}
