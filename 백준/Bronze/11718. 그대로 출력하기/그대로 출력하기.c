#include <stdio.h>

int main() {
	char str[100];
	while (fgets(str, sizeof(str), stdin) != NULL) {
		printf("%s", str);
	}

	return 0;
}