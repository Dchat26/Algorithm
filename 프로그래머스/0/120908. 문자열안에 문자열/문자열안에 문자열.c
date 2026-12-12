#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int solution(const char* str1, const char* str2) {
    int s2len = strlen(str2), s1len = strlen(str1);
    for (int i = 0; i < s1len - s2len + 1; i++) {
        char* temp = (char*)malloc(sizeof(char) * (s2len + 1));
        int k = 0;
        for (int j = i; j < i + s2len; j++) {
            temp[k++] = str1[j];
        }
        temp[k] = '\0';
        
        if (strcmp(temp, str2) == 0) return 1;
    }
    return 2;
}