#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

char* solution(const char* my_string, const char* alp) {
    int mlen = strlen(my_string);
    char* answer = (char*)malloc(sizeof(char) * (mlen + 1));
    for (int i = 0; i < mlen; i++) {
        if (my_string[i] == *alp) answer[i] = toupper(my_string[i]);
        else answer[i] = my_string[i];
    }
    answer[mlen] = '\0';
    
    return answer;
}