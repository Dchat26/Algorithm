#include <stdio.h>

int main() {
	char p[31];
	int a;
	scanf("%s %d", p, &a);

	int result = 0, b;
	for (int i = 0; p[i] != '\0'; i++) {
		if ('0' <= p[i] && p[i] <= '9') b = p[i] - '0';
		else b = p[i] - 'A' + 10;

		result = result * a + b;
	}

	printf("%d", result);

	return 0;
}