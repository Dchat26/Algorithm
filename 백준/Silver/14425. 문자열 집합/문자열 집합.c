#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	int n, m;
	scanf("%d %d", &n, &m);

	char** s = (char**)malloc(sizeof(char*) * n);
	for (int i = 0; i < n; i++) {
		s[i] = (char*)malloc(501);
		scanf("%s", s[i]);
	}

	char p[501];
	int answer = 0;
	for (int i = 0; i < m; i++) {
		scanf("%s", p);
		for (int j = 0; j < n; j++) {
			if (strcmp(p, s[j]) == 0) {
				answer++;
				break;
			}
		}
	}

	for (int i = 0; i < n; i++) free(s[i]);
	free(s);

	printf("%d\n", answer);

	return 0;
}