#include <stdio.h>

int main() {
	int h, m, t;
	scanf("%d %d %d", &h, &m, &t);

	int total = h * 60 + m + t;

	if (total >= 1440) printf("%d %d", (total - 1440) / 60, (total - 1440) % 60);
	else printf("%d %d", total / 60, total % 60);

	return 0;
}