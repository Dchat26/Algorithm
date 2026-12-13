#include <stdio.h>
#include <stdlib.h>

int main() {
	int n, x;
	scanf("%d %d", &n, &x);

	int* answer = (int*)malloc(sizeof(int) * n);
	int a, j = 0;
	for (int i = 0; i < n; i++) {
		scanf("%d", &a);

		if (a < x) answer[j++] = a;
	}

	for (int i = 0; i < j; i++) {
		printf("%d ", answer[i]);
	}

	return 0;
}