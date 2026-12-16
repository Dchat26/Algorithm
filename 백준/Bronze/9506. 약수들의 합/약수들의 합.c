#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int cmp_asc(const void* a, const void* b) {
	int x = *(const int*)a;
	int y = *(const int*)b;

	return (x > y) - (x < y);
}


int main() {
	int n;
	scanf("%d", &n);

	while (n != -1) {
		int* answer = (int*)malloc(sizeof(int) * ((int)sqrt(n) + 1) * 2);
		int p = 0, d = 0;
		for (int i = 1; i < (int)sqrt(n) + 1; i++) {
			if (n % i == 0) {
				if (n == i * i || i == 1) {
					d += i;
					answer[p++] = i;
				}
				else {
					d += i;
					d += n / i;
					answer[p++] = i;
					answer[p++] = n / i;
				}
			}
		}

		if (n == d) {
			qsort(answer, p, sizeof(int), cmp_asc);

			printf("%d = ", n);
			for (int i = 0; i < p; i++) {
				if (i == p - 1) printf("%d\n", answer[i]);
				else printf("%d + ", answer[i]);
			}
		}
		else {
			printf("%d is NOT perfect.\n", n);
		}

		scanf("%d", &n);
	}

	return 0;
}