#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp_asc(const void* a, const void* b) {
	const char* x = *(const char* const*)a;
	const char* y = *(const char* const*)b;

	int xlen = strlen(x), ylen = strlen(y);
	if (xlen != ylen) return (xlen > ylen) - (xlen < ylen);
	return strcmp(x, y);
}


int main() {
	int n;
	scanf("%d", &n);

	char** p = (char**)malloc(sizeof(char*) * n);
	for (int i = 0; i < n; i++) {
		p[i] = (char*)malloc(51);
		scanf("%s", p[i]);
	}

	qsort(p, n, sizeof(char*), cmp_asc);

	for (int i = 0; i < n; i++) {
		if (i == 0 || strcmp(p[i], p[i - 1]) != 0) {
			printf("%s\n", p[i]);
		}
	}

	for (int i = 0; i < n; i++) free(p[i]);
	free(p);

	return 0;
}