#include <stdio.h>

int main() {
	int p[31] = { 0, };
	for (int i = 0, j; i < 28; i++) {
		scanf("%d", &j);

		p[j] = 1;
	}

	for (int i = 1; i <= 30; i++) {
		if (p[i] == 0) printf("%d\n", i);
	}

	return 0;
}