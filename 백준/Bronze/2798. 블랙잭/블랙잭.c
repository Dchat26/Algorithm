#include <stdio.h>
#include <stdlib.h>

int main() {
	int n, m;
	scanf("%d %d", &n, &m);

	int* p = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) {
		scanf("%d", &p[i]);
	}

	int answer = 0;
	for (int i = 0; i < n - 2; i++) {
		for (int j = i + 1; j < n - 1; j++) {
			for (int k = j + 1; k < n; k++) {
				int t = p[i] + p[j] + p[k];
				if (answer < t && t <= m) {
					answer = t;
				}

				if (answer == m) break;
			}
			if (answer == m) break;
		}
		if (answer == m) break;
	}
	free(p);

	printf("%d\n", answer);

	return 0;
}