#include <stdio.h>

int main() {
	int a, b, c;
	scanf("%d %d %d", &a, &b, &c);

	int max_val = a < b ? b : a;
	max_val = max_val < c ? c : max_val;

	if ((a + b + c) - max_val > max_val) printf("%d\n", a + b + c);
	else {
		printf("%d\n", ((a + b + c) - max_val) * 2 - 1);
	}

	return 0;
}