#include <stdio.h>
#include <string.h>

int main() {
	int n, s = 0;
	scanf("%d", &n);

	int p = 665;
	char buf[20];
	while (n > s) {
		p++;
		sprintf(buf, "%d", p);
		if (strstr(buf, "666") != NULL) s++;
	}

	printf("%d\n", p);

	return 0;
}