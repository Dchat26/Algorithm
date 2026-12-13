#include <stdio.h>

int main() {
	int a;
	char str[1001];
	scanf("%s %d", &str, &a);

	printf("%c", str[a - 1]);

	return 0;
}