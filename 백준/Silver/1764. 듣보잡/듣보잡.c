#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp_str(const void* a, const void* b) {
	return strcmp((const char*)a, (const char*)b);
}

char p[500000][21];
char answer[500000][21];

int main() {
	int n, m;
	scanf("%d %d", &n, &m);

	for (int i = 0; i < n; i++) scanf("%20s", p[i]);
	qsort(p, n, sizeof(p[0]), cmp_str);

	char s[21];
	int cnt = 0;
	for (int i = 0; i < m; i++) {
		scanf("%20s", s);

		if (bsearch(s, p, n, sizeof(p[0]), cmp_str) != NULL) {
			strcpy(answer[cnt++], s);
		}
	}
	qsort(answer, cnt, sizeof(answer[0]), cmp_str);

	printf("%d\n", cnt);
	for (int i = 0; i < cnt; i++) printf("%s\n", answer[i]);

	return 0;
}