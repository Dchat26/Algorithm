#include <stdio.h>

int main() {
	int a, b, c, n0;
	scanf("%d %d %d %d", &a, &b, &c, &n0);

	printf("%d\n", a * n0 + b <= c * n0 && c >= a);

	return 0;
}