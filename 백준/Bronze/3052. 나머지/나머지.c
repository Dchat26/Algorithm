#include <stdio.h>

int main() {
	int p[42] = { 0, };

	int answer = 0;
	for (int i = 0, j; i < 10; i++) {
		scanf("%d", &j);

		if (p[j % 42] == 0) {
			p[j % 42] = 1;
			answer += 1;
		}
	}

	printf("%d", answer);

	return 0;
}