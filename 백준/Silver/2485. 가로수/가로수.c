#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int gcd(int a, int b) {
	return b == 0 ? a : gcd(b, a % b);
}

int main() {
	int n;
	scanf("%d", &n);

	int start;
	scanf("%d", &start);

	int g, interval, prev = start, curr;
	for (int i = 0; i < n - 1; i++) {
		scanf("%d", &curr);

		interval = curr - prev;
		if (i == 0) g = interval;
		else g = gcd(g, interval);
		prev = curr;
	}
	int end = curr;

	printf("%d\n", ((end - start) / g + 1 - n));

	return 0;
}