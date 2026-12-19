#include <stdio.h>
#include <stdlib.h>

int main() {
	int row, col;
	scanf("%d %d", &row, &col);

	char** board = (char**)malloc(sizeof(char*) * row);
	for (int i = 0; i < row; i++) {
		board[i] = (char*)malloc(sizeof(char) * (col + 1));
		scanf("%s", board[i]);
	}

	int answer = 65;
	for (int i = 0; i <= row - 8; i++) {
		for (int j = 0; j <= col - 8; j++) {
			int wcase = 0;
			for (int k = i; k < i + 8; k++) {
				for (int l = j; l < j + 8; l++) {
					char expect = ((k - i) + (l - j)) % 2 == 0 ? 'W' : 'B';
					if (board[k][l] != expect) wcase++;
				}
			}

			int bcase = 64 - wcase;
			int mincase = wcase > bcase ? bcase : wcase;
			if (answer > mincase) answer = mincase;
		}
	}
	for (int i = 0; i < row; i++) free(board[i]);
	free(board);

	printf("%d\n", answer);

	return 0;
}