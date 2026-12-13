#include <stdio.h>
#include <stdlib.h>

int cmp_asc(const void* a, const void* b) {
	int x = *(const int*)a;
	int y = *(const int*)b;

	return (x > y) - (x < y);
}

int main() {
	int n, a;
	scanf("%d", &n);

	int* nlist = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) {
		scanf("%d", &a);

		nlist[i] = a;
	}

	qsort(nlist, n, sizeof(int), cmp_asc);

	printf("%d %d", nlist[0], nlist[n - 1]);

	return 0;
}