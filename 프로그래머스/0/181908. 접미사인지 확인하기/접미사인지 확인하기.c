#include <stdio.h>
#include <string.h>

int solution(const char* my_string, const char* is_suffix) {
    int mlen = strlen(my_string), slen = strlen(is_suffix);
    if (mlen >= slen && strncmp(my_string + mlen - slen, is_suffix, slen) == 0) return 1;
    return 0;
}