#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int gcd(int a, int b) {
	return b == 0 ? a : gcd(b, a % b);
}

int main() {
	int a, b, c, d;
	scanf("%d %d %d %d", &a, &b, &c, &d);

	int up = a * d + b * c;
	int down = b * d;
	int g = gcd(up, down);

	printf("%d %d\n", up / g, down / g);

	return 0;
}