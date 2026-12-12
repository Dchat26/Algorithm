#include <stdio.h>

int solution(int num_list[], size_t num_list_len) {
    int e = 0, o = 0;
    for (size_t i = 0; i < num_list_len; i++) {
        if (num_list[i] % 2 == 0) e = e * 10 + num_list[i];
        else o = o * 10 + num_list[i];
    }
    
    return e + o;
}