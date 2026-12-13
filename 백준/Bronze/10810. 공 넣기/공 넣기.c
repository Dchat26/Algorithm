#include <stdio.h>
#include <stdlib.h>

int main() {
	int n, m;
	scanf("%d %d", &n, &m);

	int* answer = (int*)calloc(n, sizeof(int));
	int i, j, k;
	for (int l = 0; l < m; l++) {
		scanf("%d %d %d", &i, &j, &k);

		for (int p = i - 1; p < j; p++) {
			answer[p] = k;
		}
	}

	for (int q = 0; q < n; q++) {
		printf("%d ", answer[q]);
	}

	return 0;
}