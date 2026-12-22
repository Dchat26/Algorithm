#include <stdio.h>

#define OFFSET 10000000

int number[20000002] = { 0, };

int main() {
	int n, m;
	scanf("%d", &n);

	for (int i = 0, j; i < n; i++) {
		scanf("%d", &j);

		number[j + OFFSET]++;
	}

	scanf("%d", &m);
	for (int i = 0, j; i < m; i++) {
		scanf("%d", &j);

		printf("%d ", number[j + OFFSET]);
	}
	printf("\n");

	return 0;
}