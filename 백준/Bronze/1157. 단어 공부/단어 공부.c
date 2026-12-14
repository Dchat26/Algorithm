#include <stdio.h>

char str[1000001];

int main() {
	int alp[26] = { 0, };
	scanf("%s", str);

	for (int i = 0; str[i] != '\0'; i++) {
		if (0 <= str[i] - 'A' && str[i] - 'A' < 26) {
			alp[str[i] - 'A'] += 1;
		}
		else {
			alp[str[i] - 'a'] += 1;
		}
	}

	int max_val = -1, idx = -1;
	for (int i = 0; i < 26; i++) {
		if (max_val < alp[i]) {
			max_val = alp[i];
			idx = i;
		}
	}

	for (int i = 0; i < 26; i++) {
		if (i != idx && max_val == alp[i]) {
			max_val = -1;
			break;
		}
	}

	if (max_val == -1) printf("?");
	else printf("%c", idx + 'A');

	return 0;
}