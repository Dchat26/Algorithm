#include <stdio.h>

int main() {
	int n, v = 1, p = 1;
	scanf("%d", &n);

	while (n > v) {
		v +=  p * 6;
		p++;
	}

	printf("%d", p);

	return 0;
}