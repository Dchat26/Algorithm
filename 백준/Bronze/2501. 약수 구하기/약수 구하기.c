#include <stdio.h>

int main() {
	int n, d;
	scanf("%d %d", &n, &d);

	int answer = 0, p = 0;
	for (int i = 1; i <= n; i++) {
		if (n % i == 0) p++;

		if (p == d) {
			answer = i;
			break;
		}
	}

	printf("%d", answer);

	return 0;
}