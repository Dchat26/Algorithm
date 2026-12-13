#include <stdio.h>

char str[1000001];

int main() {
	scanf("%[^\n]", str);

	int answer = 0;
	for (int i = 0; str[i] != '\0'; i++) {
		if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) answer += 1;
	}

	printf("%d", answer);

	return 0;
}