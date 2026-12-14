#include <stdio.h>

int main() {
	int p[6] = { 1, 1, 2, 2, 2, 8 }, px;
	for (int i = 0; i < 6; i++) {
		scanf("%d", &px);

		printf("%d ", p[i] - px);
	}

	return 0;
}