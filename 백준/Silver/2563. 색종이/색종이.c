#include <stdio.h>

int main() {
	int board[101][101] = { 0, }, n;
	scanf("%d", &n);

	int x, y;
	for (int i = 0; i < n; i++) {
		scanf("%d %d", &x, &y);
		for (int j = x; j < x + 10; j++) {
			for (int k = y; k < y + 10; k++) {
				board[j][k] = 1;
			}
		}
	}

	int answer = 0;
	for (int i = 0; i < 101; i++) {
		for (int j = 0; j < 101; j++) {
			answer += board[i][j];
		}
	}

	printf("%d", answer);

	return 0;
}