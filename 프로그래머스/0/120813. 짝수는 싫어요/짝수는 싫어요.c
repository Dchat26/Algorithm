#include <stdio.h>
#include <stdlib.h>

int* solution(int n) {
    int* answer = (int*)malloc(sizeof(int) * n);
    for (int i = 1, j = 0; i <= n; i++) {
        if (i % 2 == 1) answer[j++] = i;
    }
    
    return answer;
}