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

	int* p = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) {
		scanf("%d", &p[i]);
	}

	qsort(p, n, sizeof(int), cmp_asc);
	for (int i = 0; i < n; i++) {
		printf("%d\n", p[i]);
	}

	return 0;
}