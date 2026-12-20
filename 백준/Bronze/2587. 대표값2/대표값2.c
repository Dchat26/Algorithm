#include <stdio.h>
#include <stdlib.h>

int cmp_asc(const void* a, const void* b) {
	int x = *(const int*)a;
	int y = *(const int*)b;

	return (x > y) - (x < y);
}

int main() {
	int* p = (int*)malloc(sizeof(int) * 5);
	int sum_val = 0;
	for (int i = 0; i < 5; i++) {
		scanf("%d", &p[i]);
		sum_val += p[i];
	}

	qsort(p, 5, sizeof(int), cmp_asc);

	printf("%d\n%d", sum_val / 5, p[2]);

	return 0;
}