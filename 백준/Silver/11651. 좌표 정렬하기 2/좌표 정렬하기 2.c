#include <stdio.h>
#include <stdlib.h>

int cmp_asc(const void* a, const void* b) {
	const int* x = *(const int* const*)a;
	const int* y = *(const int* const*)b;

	if (x[1] != y[1]) return (x[1] > y[1]) - (x[1] < y[1]);
	return (x[0] > y[0]) - (x[0] < y[0]);
}

int main() {
	int n;
	scanf("%d", &n);

	int** p = (int**)malloc(sizeof(int*) * n);
	for (int i = 0; i < n; i++) {
		p[i] = (int*)malloc(sizeof(int) * 2);
		
		scanf("%d %d", &p[i][0], &p[i][1]);
	}

	qsort(p, n, sizeof(int*), cmp_asc);

	for (int i = 0; i < n; i++) {
		printf("%d %d\n", p[i][0], p[i][1]);
		free(p[i]);
	}
	free(p);

	return 0;
}