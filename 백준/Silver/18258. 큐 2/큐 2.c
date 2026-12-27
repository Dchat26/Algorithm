#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>

int q[2000000];

int main() {
	int n;
	scanf("%d", &n);

	int front = 0, rear = -1;
	for (int i = 0; i < n; i++) {
		char p[6];
		scanf("%5s", p);

		if (strcmp(p, "push") == 0) scanf("%d", &q[++rear]);
		else if (strcmp(p, "pop") == 0) {
			if (front <= rear) printf("%d\n", q[front++]);
			else printf("-1\n");
		}
		else if (strcmp(p, "size") == 0) printf("%d\n", rear - front + 1);
		else if (strcmp(p, "empty") == 0) printf("%d\n", front > rear);
		else if (strcmp(p, "front") == 0) {
			if (front <= rear) printf("%d\n", q[front]);
			else printf("-1\n");
		}
		else {
			if (front <= rear) printf("%d\n", q[rear]);
			else printf("-1\n");
		}
	}

	return 0;
}