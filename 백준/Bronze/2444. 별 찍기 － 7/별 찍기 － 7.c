#include <stdio.h>

int main() {
	int n;
	scanf("%d", &n);

	for (int i = 0; i < 2; i++) {
		for (int j = 1; j < n; j++) {
			if (i == 0) {
				for (int k = 0; k < n - j; k++) {
					printf(" ");
				}
				for (int k = 0; k < j * 2 - 1; k++) {
					printf("*");
				}
				printf("\n");
			}
			else {
				for (int k = 0; k < j; k++) {
					printf(" ");
				}
				for (int k = 0; k < (n - j) * 2 - 1; k++) {
					printf("*");
				}
				printf("\n");
			}
		}

		if (i == 0) {
			for (int j = 0; j < n * 2 - 1; j++) {
				printf("*");
			}
			printf("\n");
		}
	}

	return 0;
}