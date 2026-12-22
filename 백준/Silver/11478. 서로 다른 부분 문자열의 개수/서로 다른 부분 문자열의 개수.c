#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char s[1001];

typedef struct { int start, len; } Sub;

int cmp(const void* a, const void* b) {
    const Sub* x = (const Sub*)a;
    const Sub* y = (const Sub*)b;

    int minlen = x->len < y->len ? x->len : y->len;

    int c = strncmp(s + x->start, s + y->start, minlen);

    if (c != 0) return c;
    return (x->len > y->len) - (x->len < y->len);
}

int main() {
    scanf("%1000s", s);
    int n = strlen(s);

    Sub* subs = malloc(sizeof(Sub) * n * (n + 1) / 2);
    int k = 0;
    for (int i = 0; i < n; i++)
        for (int l = 1; i + l <= n; l++)
            subs[k++] = (Sub){ i, l };

    qsort(subs, k, sizeof(Sub), cmp);

    int answer = 0;
    for (int i = 0; i < k; i++) {
        if (i == 0 || cmp(&subs[i], &subs[i - 1]) != 0) answer++;
    }

    printf("%d\n", answer);

    free(subs);

    return 0;
}