#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	long long a, b;
	scanf("%lld %lld", &a, &b);

	long long x = a, y = b, temp;
	while (y > 0) {
		temp = y;
		y = x % y;
		x = temp;
	}

	printf("%lld\n", a / x * b);

	return 0;
}