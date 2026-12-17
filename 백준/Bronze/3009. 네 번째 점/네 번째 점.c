#include <stdio.h>

int main() {
	int x1 = -1, x2 = -1, x1p = 0, x2p = 0;
	int y1 = -1, y2 = -1, y1p = 0, y2p = 0;

	int x, y;
	for (int i = 0; i < 3; i++) {
		scanf("%d %d", &x, &y);

		if (x == x1) x1p++;
		else if (x == x2) x2p++;
		else if (x1 == -1) {
			x1 = x;
			x1p++;
		}
		else {
			x2 = x;
			x2p++;
		}

		if (y == y1) y1p++;
		else if (y == y2) y2p++;
		else if (y1 == -1) {
			y1 = y;
			y1p++;
		}
		else {
			y2 = y;
			y2p++;
		}
	}

	printf("%d %d\n", x1p == 1 ? x1 : x2, y1p == 1 ? y1 : y2);

	return 0;
}