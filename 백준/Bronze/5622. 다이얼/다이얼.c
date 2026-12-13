#include <stdio.h>

int main() {
	char str[16];
	scanf("%s", str);

	int answer = 0;
	char c;
	for (int i = 0; str[i] != '\0'; i++) {
		char c = str[i];
		if ('W' <= c) answer += 10;
		else if ('T' <= c) answer += 9;
		else if ('P' <= c) answer += 8;
		else if ('M' <= c) answer += 7;
		else if ('J' <= c) answer += 6;
		else if ('G' <= c) answer += 5;
		else if ('D' <= c) answer += 4;
		else answer += 3;
	}

	printf("%d", answer);

	return 0;
}