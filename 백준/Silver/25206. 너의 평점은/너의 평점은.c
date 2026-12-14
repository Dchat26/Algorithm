#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main() {
	double score = 0, avag = 0, s;
	char ava[3];
	for (int i = 0; i < 20; i++) {
		scanf("%*s %lf %s", &s, ava);
		if (strcmp(ava, "P") == 0) continue;

		score += s;
		if (strcmp(ava, "A+") == 0) avag += s * 4.5;
		else if (strcmp(ava, "A0") == 0) avag += s * 4.0;
		else if (strcmp(ava, "B+") == 0) avag += s * 3.5;
		else if (strcmp(ava, "B0") == 0) avag += s * 3.0;
		else if (strcmp(ava, "C+") == 0) avag += s * 2.5;
		else if (strcmp(ava, "C0") == 0) avag += s * 2.0;
		else if (strcmp(ava, "D+") == 0) avag += s * 1.5;
		else if (strcmp(ava, "D0") == 0) avag += s * 1.0;
	}

	printf("%lf", avag / score);

	return 0;
}