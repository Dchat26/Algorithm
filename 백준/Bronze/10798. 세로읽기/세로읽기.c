#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	char** board = (char**)malloc(sizeof(char*) * 5);
	for (int i = 0; i < 5; i++) {
		board[i] = (char*)malloc(16);
		scanf("%s", board[i]);
	}

	for (int i = 0; i < 15; i++) {
		for (int j = 0; j < 5; j++) {
			if (strlen(board[j]) >= i + 1) {
				printf("%c", board[j][i]);
			}
		}
	}

	return 0;
}