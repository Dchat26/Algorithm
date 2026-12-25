#include <stdio.h>

int main() {
	int a1, b1, a2, b2;
	scanf("%d %d %d %d", &a1, &b1, &a2, &b2);

	int up = a1 * b2 + a2 * b1;
	int down = b1 * b2;
	
	int x = up, y = down, temp;
	while (y > 0) {
		temp = y;
		y = x % y;
		x = temp;
	}

	printf("%d %d\n", up / x, down / x);

	return 0;
}