#include <stdio.h>
#include <stdlib.h>

int p[1000000];

int cmp_asc(const void* a, const void* b) {
	int x = *(const int*)a;
	int y = *(const int*)b;

	return (x > y) - (x < y);
}

int main() {
	int n;
	scanf("%d", &n);

	for (int i = 0; i < n; i++) scanf("%d", &p[i]);

	qsort(p, n, sizeof(int), cmp_asc);

	for (int i = 0; i < n; i++) printf("%d\n", p[i]);

	return 0;
}
