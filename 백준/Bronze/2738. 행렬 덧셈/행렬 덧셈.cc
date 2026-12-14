#include <stdio.h>
#include <stdlib.h>

int main() {
	int n, m;
	scanf("%d %d", &n, &m);

	int** p1 = (int**)malloc(sizeof(int*) * n);
	int** p2 = (int**)malloc(sizeof(int*) * n);

	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < n; j++) {
			int l;
			if (i == 0) {
				p1[j] = (int*)malloc(sizeof(int) * m);
				for (int k = 0; k < m; k++) {
					scanf("%d", &l);

					p1[j][k] = l;
				}
			}
			else {
				p2[j] = (int*)malloc(sizeof(int) * m);
				for (int k = 0; k < m; k++) {
					scanf("%d", &l);

					p2[j][k] = l;
				}
			}
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			printf("%d ", p1[i][j] + p2[i][j]);
		}
		printf("\n");
	}

	return 0;
}