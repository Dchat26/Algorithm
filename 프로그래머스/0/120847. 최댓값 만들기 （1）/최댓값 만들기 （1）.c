#include <stdio.h>
#include <stdlib.h>

int cmp_asc(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    
    return (x > y) - (x < y);
}

int solution(int numbers[], size_t numbers_len) {
    qsort(numbers, numbers_len, sizeof(int), cmp_asc);
    
    return numbers[numbers_len - 1] * numbers[numbers_len - 2];
}