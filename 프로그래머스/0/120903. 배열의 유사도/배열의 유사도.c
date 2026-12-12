#include <stdio.h>
#include <string.h>

int solution(const char* s1[], size_t s1_len, const char* s2[], size_t s2_len) {
    int answer = 0;
    for (size_t i = 0; i < s1_len; i++) {
        for (size_t j = 0; j < s2_len; j++) {
            if (strcmp(s1[i], s2[j]) == 0) {
                answer += 1;
                break;
            }
        }
    }
    
    return answer;
}