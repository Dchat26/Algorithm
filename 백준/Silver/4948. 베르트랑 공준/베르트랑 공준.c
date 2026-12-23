#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main() {
	int p;
	while (1) {
		scanf("%d", &p);

		if (p) {
			int answer = 0;
			for (int i = p + 1; i <= p * 2; i++) {
				int is_TF = (i >= 2);
				for (int j = 2; j * j <= i; j++) {
					if (i % j == 0) {
						is_TF = 0;
						break;
					}
				}

				if (is_TF) answer++;
			}

			printf("%d\n", answer);
		}
		else break;
	}

	return 0;
}