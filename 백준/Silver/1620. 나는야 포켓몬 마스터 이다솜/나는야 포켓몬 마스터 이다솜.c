#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct {
    char* name;
    int num;
} Entry;

int cmp_entry(const void* a, const void* b) {
    const Entry* x = (const Entry*)a;
    const Entry* y = (const Entry*)b;
    return strcmp(x->name, y->name);
}

char names[100001][21];
Entry sorted[100000];

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) {
        scanf("%20s", names[i]);
        sorted[i - 1].name = names[i];
        sorted[i - 1].num = i;
    }

    qsort(sorted, n, sizeof(Entry), cmp_entry);

    char s[21];
    for (int i = 0; i < m; i++) {
        scanf("%20s", s);

        if (isdigit((unsigned char)s[0])) {
            printf("%s\n", names[atoi(s)]);
        }
        else {
            Entry key = { s, 0 };
            Entry* found = (Entry*)bsearch(&key, sorted, n, sizeof(Entry), cmp_entry);
            printf("%d\n", found->num);
        }
    }

    return 0;
}