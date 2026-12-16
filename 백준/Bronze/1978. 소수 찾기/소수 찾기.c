#include <stdio.h>

int main() {
	int n;
	scanf("%d", &n);

	int answer = 0, p;
	for (int i = 0; i < n; i++) {
		scanf("%d", &p);

		if (p == 2) answer++;
		else if (p >= 3) {
			int is_TF = 1;
			for (int i = 2; i < p; i++) {
				if (p % i == 0) {
					is_TF = 0;
					break;
				}
			}

			if (is_TF) answer++;
		}
	}

	printf("%d", answer);

	return 0;
}