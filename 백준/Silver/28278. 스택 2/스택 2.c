#include <stdio.h>

int stack[1000000];

int main() {
	int n, p = -1;
	scanf("%d", &n);

	for (int i = 0, j, k; i < n; i++) {
		scanf("%d", &j);

		if (j == 1) {
			scanf("%d", &k);
			stack[++p] = k;
		}
		else if (j == 2) {
			if (p != -1) printf("%d\n", stack[p--]);
			else printf("-1\n");
		}
		else if (j == 3) printf("%d\n", p >= 0 ? p + 1 : 0);
		else if (j == 4) printf("%d\n", p == -1);
		else {
			if (p != -1) printf("%d\n", stack[p]);
			else printf("-1\n");
		}
	}

	return 0;
}