#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
	char str[101];
	scanf("%s", str);

	int len = strlen(str);
	bool is_TF = true;
	for (int i = 0; i < (int)len / 2; i++) {
		if (str[i] != str[len - i - 1]) {
			is_TF = false;
			break;
		}
	}

	printf("%d", is_TF);

	return 0;
}