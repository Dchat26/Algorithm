#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** solution(const char* strArr[], size_t strArr_len) {
    char** answer = (char**)malloc(sizeof(char*) * strArr_len);
    for (size_t i = 0; i < strArr_len; i++) {
        int slen = strlen(strArr[i]);
        
        answer[i] = (char*)malloc(slen + 1);
        for (int j = 0; j < slen; j++) {
            if (i % 2 == 0) answer[i][j] = tolower((unsigned char)strArr[i][j]);
            else answer[i][j] = toupper((unsigned char)strArr[i][j]);
        }
        answer[i][slen] = '\0';
    }
    
    return answer;
}