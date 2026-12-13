#include <stdio.h>

int main() {
	int max_val = 0, p = 0, a;
	for (int i = 1; i <= 9; i++) {
		scanf("%d", &a);

		if (max_val < a) {
			max_val = a;
			p = i;
		}
	}

	printf("%d\n%d", max_val, p);

	return 0;
}