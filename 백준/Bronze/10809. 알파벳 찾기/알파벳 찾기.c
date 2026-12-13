#include <stdio.h>
#include <string.h>

int main() {
	char str[101];
	scanf("%s", str);

	int alp[26];
	memset(alp, -1, sizeof(alp));

	for (int i = 0; str[i] != '\0'; i++) {
		if (alp[str[i] - 'a'] == -1) alp[str[i] - 'a'] = i;
	}

	for (int i = 0; i < 26; i++) {
		printf("%d ", alp[i]);
	}

	return 0;
}