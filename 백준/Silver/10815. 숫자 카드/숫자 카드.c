#include <stdio.h>

#define OFFSET 10000000

int p[20000005] = { 0, };

int main() {
	int a, b;
	scanf("%d", &a);

	for (int i = 0, j; i < a; i++) {
		scanf("%d", &j);
		p[j + OFFSET] = 1;
	}

	scanf("%d", &b);

	for (int i = 0, j; i < b; i++) {
		scanf("%d", &j);
		printf("%d ", p[j + OFFSET]);
	}
	printf("\n");

	return 0;
}