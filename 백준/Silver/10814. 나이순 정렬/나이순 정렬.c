#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int age;
    char name[101];
    int idx;
} Member;

int cmp_asc(const void* a, const void* b) {
    const Member* x = (const Member*)a;
    const Member* y = (const Member*)b;

    if (x->age != y->age) return (x->age > y->age) - (x->age < y->age);
    return (x->idx > y->idx) - (x->idx < y->idx);
}

int main() {
    int n;
    scanf("%d", &n);

    Member* p = (Member*)malloc(sizeof(Member) * n);
    for (int i = 0; i < n; i++) {
        scanf("%d %s", &p[i].age, p[i].name);
        p[i].idx = i;
    }

    qsort(p, n, sizeof(Member), cmp_asc);

    for (int i = 0; i < n; i++) {
        printf("%d %s\n", p[i].age, p[i].name);
    }
    free(p);

    return 0;
}