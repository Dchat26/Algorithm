#include <stdio.h>
#include <stdlib.h>

int main() {
	int nlist[100] = { 0, };
	
	int n;
	scanf("%d", &n);

	for (int i = 0; i < n; i++) {
		int a;
		scanf("%d", &a);

		nlist[i] = a;
	}

	int p;
	scanf("%d", &p);

	int answer = 0;
	for (int i = 0; i < n; i++) {
		if (nlist[i] == p) answer += 1;
	}

	printf("%d", answer);

	return 0;
}