#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int q[1000000];

int main() {
	int n, k;
	scanf("%d %d", &n, &k);

	for (int i = 0; i < n; i++) q[i] = i + 1;

	int front = 0, rear = n - 1, p = 1, cnt = 0;

	printf("<");
	while (cnt < n) {
		if (p == k) {
			printf("%d", q[front++]);

			cnt++;
			p = 1;

			if (cnt != n) printf(", ");
		}
		else {
			p++;
			q[++rear] = q[front++];
		}
	}
	printf(">");

	return 0;
}