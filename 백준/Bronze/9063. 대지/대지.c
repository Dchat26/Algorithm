#include <stdio.h>

int main() {
	int n;
	scanf("%d", &n);

	int minx = 100001, maxx = -100001, miny = 100001, maxy = -100001;
	int x, y;
	for (int i = 0; i < n; i++) {
		scanf("%d %d", &x, &y);

		if (minx > x) minx = x;
		if (maxx < x) maxx = x;
		if (miny > y) miny = y;
		if (maxy < y) maxy = y;
	}

	printf("%d\n", (maxx - minx) * (maxy - miny));

	return 0;
}