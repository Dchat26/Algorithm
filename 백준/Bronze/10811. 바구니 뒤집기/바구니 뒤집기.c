#include <stdio.h>
#include <stdlib.h>

int main() {
	int n, m;
	scanf("%d %d", &n, &m);

	int* answer = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) answer[i] = i + 1;

	int a, b;
	for (int i = 0; i < m; i++) {
		scanf("%d %d", &a, &b);

		int len = b - a + 1;
		int* temp = (int*)malloc(sizeof(int) * len);
		for (int j = b - 1, k = 0; j >= a - 1; j--) {
			temp[k++] = answer[j];
		}

		for (int j = a - 1, k = 0; j < b; j++) {
			answer[j] = temp[k++];
		}
	}

	for (int i = 0; i < n; i++) {
		printf("%d ", answer[i]);
	}

	return 0;
}