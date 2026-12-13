#include <stdio.h>
#include <stdlib.h>

int main() {
	int n, m;
	scanf("%d %d", &n, &m);

	int* answer = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) {
		answer[i] = i + 1;
	}

	int a, b, temp;
	for (int i = 0; i < m; i++) {
		scanf("%d %d", &a, &b);

		temp = answer[a - 1];
		answer[a - 1] = answer[b - 1];
		answer[b - 1] = temp;
	}

	for (int i = 0; i < n; i++) {
		printf("%d ", answer[i]);
	}

	return 0;
}