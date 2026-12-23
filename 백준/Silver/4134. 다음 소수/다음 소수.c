#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <math.h>

int main() {
	int n;
	scanf("%d", &n);

	long long p;
	for (int i = 0; i < n; i++) {
		scanf("%lld", &p);

		while (1) {
			if (p < 2) {
				p++;
				continue;
			}

			if (p == 2) break;

			int is_TF = 1;
			for (int i = 2; i < (long long)sqrt(p) + 1; i++) {
				if (p % i == 0) {
					is_TF = 0;
					break;
				}
			}

			if (is_TF) break;
			else p++;
		}

		printf("%lld\n", p);
	}

	return 0;
}