#include <stdio.h>

int solution(const char* my_string, const char* target) {
    return strstr(my_string, target) != NULL;
}