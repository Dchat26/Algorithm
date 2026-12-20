#include <stdio.h>
#include <stdlib.h>

int cmp_asc(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

int main() {
    int n;
    scanf("%d", &n);

    int* nlist = (int*)malloc(sizeof(int) * n);
    int* sorted = (int*)malloc(sizeof(int) * n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nlist[i]);
        sorted[i] = nlist[i];
    }

    qsort(sorted, n, sizeof(int), cmp_asc);

    int m = 0;
    for (int i = 0; i < n; i++) {
        if (i == 0 || sorted[i] != sorted[i - 1]) sorted[m++] = sorted[i];
    }

    for (int i = 0; i < n; i++) {
        int* pos = (int*)bsearch(&nlist[i], sorted, m, sizeof(int), cmp_asc);
        printf("%d ", (int)(pos - sorted));
    }
    printf("\n");

    free(nlist);
    free(sorted);
    return 0;
}