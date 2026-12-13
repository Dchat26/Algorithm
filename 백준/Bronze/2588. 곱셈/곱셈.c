#include <stdio.h>

int main() {
	int a, b;
	scanf("%d %d", &a, &b);

	int answer = 0, pos = 1;
	while (b > 0) {
		int p = b % 10;

		printf("%d\n", a * p);

		answer += a * p * pos;
		b /= 10;
		pos *= 10;
	}
	printf("%d\n", answer);

	return 0;
}