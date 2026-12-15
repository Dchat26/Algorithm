#include <stdio.h>

int main() {
	char answer[31];
	int p, a, b, idx = 0;
	scanf("%d %d", &p, &a);

	do {
		b = p % a;

		if (b <= 9) answer[idx++] = b + '0';
		else answer[idx++] = b - 10 + 'A';

		p /= a;
	} while (p > 0);

	for (int i = idx - 1; i >= 0; i--) {
		printf("%c", answer[i]);
	}

	return 0;
}