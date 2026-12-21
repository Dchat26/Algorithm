#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp_str(const void* a, const void* b) {
    const char* x = *(const char* const*)a;
    const char* y = *(const char* const*)b;
    return strcmp(x, y);
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    char** s = (char**)malloc(sizeof(char*) * n);
    for (int i = 0; i < n; i++) {
        s[i] = (char*)malloc(501);
        scanf("%500s", s[i]);
    }

    qsort(s, n, sizeof(char*), cmp_str);

    char p[501];
    char* key = p;        
    int answer = 0;
    for (int i = 0; i < m; i++) {
        scanf("%500s", p);
        if (bsearch(&key, s, n, sizeof(char*), cmp_str) != NULL) answer++;
    }

    for (int i = 0; i < n; i++) free(s[i]);
    free(s);

    printf("%d\n", answer);
    return 0;
}