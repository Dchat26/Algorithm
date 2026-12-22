#include <stdio.h>
#include <stdlib.h>

int cmp_asc(const void* a, const void* b) {
	int x = *(const int*)a;
	int y = *(const int*)b;

	return (x > y) - (x < y);
}

int main() {
	int n, m;
	scanf("%d %d", &n, &m);

	int* p = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) scanf("%d", &p[i]);
	qsort(p, n, sizeof(int), cmp_asc);

	int answer = n;
	for (int i = 0, j; i < m; i++) {
		scanf("%d", &j);

		if (bsearch(&j, p, n, sizeof(int), cmp_asc) != NULL) answer--;
		else answer++;
	}

	printf("%d\n", answer);

	free(p);

	return 0;
}