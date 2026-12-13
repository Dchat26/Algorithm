#include <stdio.h>
#include <string.h>

int main() {
	int n;
	scanf("%d", &n);

	int j, len;
	char str[21];
	for (int i = 0; i < n; i++) {
		scanf("%d %s", &j, str);

		len = strlen(str);
		for (int k = 0; k < len; k++) {
			for (int l = 0; l < j; l++) {
				printf("%c", str[k]);
			}
		}
		printf("\n");
	}

	return 0;
}