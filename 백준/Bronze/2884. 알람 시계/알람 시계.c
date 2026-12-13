#include <stdio.h>

int main() {
	int h, m;
	scanf("%d %d", &h, &m);

	int total = h * 60 + m - 45;
	if (total >= 0) printf("%d %d", total / 60, total % 60);
	else printf("%d %d", (1440 + total) / 60, (1440 + total) % 60);

	return 0;
}