#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

char* solution(const char* myString) {
    int mlen = strlen(myString);
    
    char* answer = (char*)malloc(sizeof(char) * (mlen + 1));
    for (int i = 0; i < mlen; i++) {
        answer[i] = toupper(myString[i]);
    }
    answer[mlen] = '\0';
    
    return answer;
}