#include <stdio.h>

int main() {
	int total, n;
	scanf("%d %d", &total, &n);

	int s = 0;
	for (int i = 0; i < n; i++) {
		int a, b;
		scanf("%d %d", &a, &b);

		s += a * b;
	}

	if (total == s) printf("Yes");
	else printf("No");

	return 0;
}