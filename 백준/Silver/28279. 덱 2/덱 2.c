#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int dq[3000000];

int main() {
	int n;
	scanf("%d", &n);

	int p;
	int front = 1000000, rear = 999999;
	for (int i = 0; i < n; i++) {
		scanf("%d", &p);

		if (p == 1) {
			scanf("%d", &dq[--front]);
		}
		else if (p == 2) {
			scanf("%d", &dq[++rear]);
		}
		else if (p == 3) {
			if (front <= rear) printf("%d\n", dq[front++]);
			else printf("-1\n");
		}
		else if (p == 4) {
			if (front <= rear) printf("%d\n", dq[rear--]);
			else printf("-1\n");
		}
		else if (p == 5) printf("%d\n", rear - front + 1);
		else if (p == 6) printf("%d\n", front > rear);
		else if (p == 7) {
			if (front <= rear) printf("%d\n", dq[front]);
			else printf("-1\n");
		}
		else if (p == 8) {
			if (front <= rear) printf("%d\n", dq[rear]);
			else printf("-1\n");
		}
	}

	return 0;
}