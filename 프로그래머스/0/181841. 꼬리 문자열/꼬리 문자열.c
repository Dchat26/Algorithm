#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* solution(const char* str_list[], size_t str_list_len, const char* ex) {
    char* answer = (char*)calloc(101, sizeof(char));
    for (size_t i = 0; i < str_list_len; i++) {
        if (strstr(str_list[i], ex) == NULL) strcat(answer, str_list[i]);
    }
    
    return answer;
}