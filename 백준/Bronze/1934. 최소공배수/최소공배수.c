#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int n, a, b;
	scanf("%d", &n);

	for (int i = 0, temp; i < n; i++) {
		scanf("%d %d", &a, &b);

		int x = a, y = b;
		while (y > 0) {
			temp = y;
			y = x % y;
			x = temp;
		}

		printf("%d\n", a / x * b);
	}

	return 0;
}