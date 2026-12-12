#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* solution(const char* rsp) {
    int rsplen = strlen(rsp);
    char* answer = (char*)malloc(rsplen + 1);
    for (int i = 0; i < rsplen; i++) {
        if (rsp[i] == '2') answer[i] = '0';
        else if (rsp[i] == '0') answer[i] = '5';
        else answer[i] = '2';
    }
    answer[rsplen] = '\0';
    
    return answer;
}