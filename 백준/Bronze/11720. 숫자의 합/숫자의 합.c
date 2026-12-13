#include <stdio.h>

int main() {
	int n;
	char str[101];
	scanf("%d %s", &n, str);

	int answer = 0;
	for (int i = 0; i < n; i++) {
		answer += str[i] - '0';
	}

	printf("%d", answer);

	return 0;
}