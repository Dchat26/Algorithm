#include <stdio.h>
#include <stdlib.h>

int cmp_asc(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    
    return (x > y) - (x < y);
}

int solution(int sides[], size_t sides_len) {
    qsort(sides, 3, sizeof(int), cmp_asc);
    
    if (sides[2] < sides[0] + sides[1]) return 1;
    return 2;
}