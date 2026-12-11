#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int solution(int a, int b) {
    char bufa[6], bufb[6];
    char ab[12] = "", ba[12] = "";

    sprintf(bufa, "%d", a);
    sprintf(bufb, "%d", b);

    strcat(ab, bufa);
    strcat(ab, bufb);
    strcat(ba, bufb);
    strcat(ba, bufa);

    int x = atoi(ab), y = atoi(ba);
    return x > y ? x : y;
}