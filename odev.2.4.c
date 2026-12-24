#include <stdio.h>
#include <string.h>

#define LEN 152
#define MAXW 76

int compare(const char *a, const char *b) {
    while (*a && *a == *b) {
        a++;
        b++;
    }
    return *a - *b;
}

void copy(char *dst, const char *src) {
    while ((*dst++ = *src++) != '\0')
        ;
}

int main(void) {
    char s[LEN], word[LEN], list[MAXW][LEN];
    int count[MAXW], total = 0, unique = 0, len = 0;
    int i, j, k, n, c, best = 0;

    printf("Giris: ");
    if (!fgets(s, sizeof s, stdin)) return 1;

    n = strlen(s);
    for (i = 0; i <= n; i++) {
        c = s[i];
        if (c >= 'A' && c <= 'Z') c += 'a' - 'A';
        if (c >= 'a' && c <= 'z') {
            word[len++] = c;
        } else if (len > 0) {
            word[len] = '\0';
            len = 0;
            total++;
            k = 0;
            while (k < unique && compare(list[k], word) != 0) k++;
            if (k == unique) {
                copy(list[unique], word);
                count[unique++] = 1;
            } else {
                count[k]++;
            }
        }
    }

    if (total == 0) {
        printf("Kelime girilmedi.\n");
        return 1;
    }

    for (i = 0; i < unique - 1; i++)
        for (j = 0; j < unique - 1 - i; j++)
            if (compare(list[j], list[j + 1]) > 0) {
                char tmp[LEN];
                copy(tmp, list[j]);
                copy(list[j], list[j + 1]);
                copy(list[j + 1], tmp);
                c = count[j];
                count[j] = count[j + 1];
                count[j + 1] = c;
            }

    printf("Toplam Kelime Sayisi   : %d\n", total);
    printf("Farkli Kelime Sayisi   : %d\n", unique);
    printf("Alfabetik Kelime Listesi:\n");
    for (i = 0; i < unique; i++) {
        printf("%-7s : %d\n", list[i], count[i]);
        if (count[i] > count[best]) best = i;
    }
    printf("En Sik Kullanilan Kelime : %s\n", list[best]);
    printf("Tekrar Sayisi            : %d\n", count[best]);
    return 0;
}
