#include <stdio.h>

int main() {
	int n;
	scanf("%d", &n);

	char p[51];
	for (int i = 0; i < n; i++) {
		scanf("%50s", p);

		int left = 0;
		for (int i = 0; p[i] != '\0'; i++) {
			if (p[i] == '(') left++;
			else if (left > 0) left--;
			else {
				left = 1;
				break;
			}
		}
		
		if (left) printf("NO\n");
		else printf("YES\n");
	}

	return 0;
}