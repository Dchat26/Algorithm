#include <stdio.h>

int main() {
	int n;
	scanf("%d", &n);

	int p[10] = { 0, };
	while (n > 0) {
		p[n % 10]++;
		n /= 10;
	}

	for (int i = 9; i >= 0; i--) {
		for (int j = 0; j < p[i]; j++) {
			printf("%d", i);
		}
	}
	printf("\n");

	return 0;
}