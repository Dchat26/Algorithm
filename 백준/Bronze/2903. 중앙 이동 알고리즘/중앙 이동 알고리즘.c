#include <stdio.h>

int main() {
	int n, p = 2;
	scanf("%d", &n);

	for (int i = 0; i < n; i++) {
		p = p + p - 1;
	}

	printf("%d", p * p);

	return 0;
}