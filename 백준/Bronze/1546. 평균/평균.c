#include <stdio.h>
#include <stdlib.h>

int main() {
	int n;
	scanf("%d", &n);

	int* score = (int*)malloc(sizeof(int) * n);
	int max_val = 0;
	for (int i = 0, j; i < n; i++) {
		scanf("%d", &j);

		if (max_val < j) max_val = j;
		score[i] = j;
	}

	double sum_val = 0;
	for (int i = 0; i < n; i++) {
		sum_val += (double)score[i] / max_val * 100;
	}

	printf("%lf", sum_val / n);

	return 0;
}