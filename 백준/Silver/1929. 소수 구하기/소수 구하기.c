#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main() {
	int m, n;
	scanf("%d %d", &m, &n);

	for (int i = m; i <= n; i++) {
		int is_TF = (i >= 2);
		for (int j = 2; j * j <= i; j++) {
			if (i % j == 0) {
				is_TF = 0;
				break;
			}
		}

		if (is_TF) printf("%d\n", i);
	}

	return 0;
}