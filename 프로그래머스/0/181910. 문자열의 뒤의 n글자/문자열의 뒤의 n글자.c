#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* solution(const char* my_string, int n) {
    int mlen = strlen(my_string);
    char* answer = (char*)malloc(n + 1);
    int j = 0;
    for (int i = mlen - n; i < mlen; i++) {
        answer[j++] = my_string[i];
    }
    answer[j] = '\0';
    
    return answer;
}