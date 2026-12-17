#include <stdio.h>

int main() {
	int a, b, c;
	scanf("%d %d %d", &a, &b, &c);

	while (a != 0 && b != 0 && c != 0) {
		int max_val = a < b ? b : a;
		max_val = max_val < c ? c : max_val;

		if ((a + b + c) - max_val <= max_val) printf("Invalid\n");
		else if (a == b && b == c) printf("Equilateral\n");
		else if (a == b || b == c || a == c) printf("Isosceles\n");
		else printf("Scalene\n");

		scanf("%d %d %d", &a, &b, &c);
	}

	return 0;
}