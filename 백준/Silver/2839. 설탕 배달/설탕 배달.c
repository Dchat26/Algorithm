#include <stdio.h>

int main() {
	int n;
	scanf("%d", &n);

	int x = n / 5;
	int answer = -1;
	while (x >= 0) {
		if ((n - x * 5) % 3 == 0) {
			answer = x + (n - x * 5) / 3;
			break;
		}

		x--;
	}

	printf("%d\n", answer);

	return 0;
}