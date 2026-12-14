#include <stdio.h>
#include <stdlib.h>

int main() {
	int** board = (int**)malloc(sizeof(int*) * 9);
	for (int i = 0; i < 9; i++) {
		board[i] = (int*)malloc(sizeof(int*) * 9);
		int p;
		for (int j = 0; j < 9; j++) {
			scanf("%d", &p);

			board[i][j] = p;
		}
	}

	int max_val = -1, x, y;
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			if (board[i][j] > max_val) {
				max_val = board[i][j];
				x = i + 1;
				y = j + 1;
			}
		}
	}

	printf("%d\n%d %d", max_val, x, y);

	return 0;
}