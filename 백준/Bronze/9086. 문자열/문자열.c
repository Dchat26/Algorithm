#include <stdio.h>
#include <string.h>

int main() {
	int n;
	scanf("%d", &n);

	int len;
	char str[1001];
	for (int i = 0; i < n; i++) {
		scanf("%s", str);
		len = strlen(str);

		printf("%c%c\n", str[0], str[len - 1]);
	}

	return 0;
}