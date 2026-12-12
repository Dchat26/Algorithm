#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

char* solution(const char* my_string) {
    int mlen = strlen(my_string);
    
    char aeiou[] = {'a', 'e', 'i', 'o', 'u'};
    char* answer = (char*)malloc(sizeof(char) * (mlen + 1));
    
    int j = 0;
    for (int i = 0; i < mlen; i++) {
        bool is_TF = true;
        for (int k = 0; k < 5; k++) {
            if (my_string[i] == aeiou[k]) {
                is_TF = false;
                break;
            }
        }
        
        if (is_TF) answer[j++] = my_string[i];
    }
    answer[j] = '\0';
    
    return answer;
}