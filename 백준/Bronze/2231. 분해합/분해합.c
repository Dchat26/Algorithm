#include <stdio.h>

int main() {
	int n, start;
	scanf("%d", &n);
	
	start = n - 9 * 7;
	int answer = 0;
	for (int i = start; i < n; i++) {
		int t = i, p = i;
		while (p > 0) {
			t += p % 10;
			p /= 10;
		}

		if (t == n) {
			answer = i;
			break;
		}
	}

	printf("%d\n", answer);

	return 0;
}