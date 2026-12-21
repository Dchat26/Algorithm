#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[6];
    int enter;   
    int idx; 
} Log;

int cmp(const void* a, const void* b) {
    const Log* x = (const Log*)a;
    const Log* y = (const Log*)b;
    int c = strcmp(x->name, y->name);
    if (c != 0) return c;                           
    return (x->idx > y->idx) - (x->idx < y->idx);   
}

int main() {
    int n;
    scanf("%d", &n);

    Log* logs = (Log*)malloc(sizeof(Log) * n);
    char p[6];
    for (int i = 0; i < n; i++) {
        scanf("%5s %5s", logs[i].name, p);
        logs[i].enter = (strcmp(p, "enter") == 0);
        logs[i].idx = i;
    }

    qsort(logs, n, sizeof(Log), cmp);

    for (int i = n - 1; i >= 0; i--) {
        if (i == n - 1 || strcmp(logs[i].name, logs[i + 1].name) != 0) {
            if (logs[i].enter) printf("%s\n", logs[i].name);
        }
    }
    free(logs);

    return 0;
}