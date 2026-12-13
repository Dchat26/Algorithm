#include <stdio.h>

int main() {
	int a, b, c;
	scanf("%d %d %d", &a, &b, &c);

	if (a == b && b == c && a == c) printf("%d", 10000 + a * 1000);
	else if (a != b && b != c && a != c) {
		int max_val = a;
		if (max_val < b) max_val = b;
		if (max_val < c) max_val = c;

		printf("%d", max_val * 100);
	}
	else if (a == b || a == c) printf("%d", 1000 + a * 100);
	else printf("%d", 1000 + b * 100);

	return 0;
}