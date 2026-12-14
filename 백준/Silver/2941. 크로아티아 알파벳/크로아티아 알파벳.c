#include <stdio.h>
#include <string.h>

int main() {
	char str[101];
	scanf("%s", str);

	char p[8][4] = { "dz=", "z=", "d-", "c=", "c-", "s=", "lj", "nj" };
	int answer = 0;
	for (int i = 0; i < 8; i++) {
		char* pos = strstr(str, p[i]);
		int len = strlen(p[i]);
		while (pos != NULL) {
			answer += 1;
			for (int j = 0; j < len; j++) {
				pos[j] = '*';
			}

			pos = strstr(pos + len, p[i]);
		}
	}

	for (int i = 0; str[i] != '\0'; i++) {
		if (str[i] != '*') answer += 1;
	}

	printf("%d", answer);

	return 0;
}