#include <stdio.h>

int p[10001];

int main() {
	int n;
	scanf("%d", &n);

	for (int i = 0, j; i < n; i++) {
		scanf("%d", &j);
		p[j]++;
	}

	for (int i = 1; i < 10001; i++) {
		for (int j = 0; j < p[i]; j++) {
			printf("%d\n", i);
		}
	}

	return 0;
}