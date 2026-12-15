#include <stdio.h>

int main() {
	int n, p;
	scanf("%d", &n);

	for (int i = 0; i < n; i++) {
		scanf("%d", &p);

		printf("%d ", p / 25);
		p %= 25;
		printf("%d ", p / 10);
		p %= 10;
		printf("%d ", p / 5);
		p %= 5;
		printf("%d", p / 1);
		
		printf("\n");
	}

	return 0;
}